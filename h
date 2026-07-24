<!DOCTYPE html>
<html lang="ar" dir="rtl">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>كويز عيد ميلاد هبة الفاخر</title>
  <style>
    @import url('https://fonts.googleapis.com/css2?family=Cairo:wght@400;600;700;800;900&display=swap');

    * {
      box-sizing: border-box;
      margin: 0;
      padding: 0;
      font-family: 'Cairo', sans-serif;
    }

    body {
      background-color: #0f172a;
      color: #f8fafc;
      min-height: 100vh;
      display: flex;
      flex-direction: column;
      justify-content: center;
      align-items: center;
      padding: 24px 16px;
      overflow-x: hidden;
      position: relative;
    }

    /* Ambient Background Glows */
    .bg-glow-1 {
      position: fixed;
      top: -10%;
      left: -10%;
      width: 550px;
      height: 550px;
      background: radial-gradient(circle, rgba(99, 102, 241, 0.25) 0%, rgba(15, 23, 42, 0) 70%);
      z-index: 0;
      pointer-events: none;
      animation: floatGlow 8s ease-in-out infinite alternate;
    }

    .bg-glow-2 {
      position: fixed;
      bottom: -10%;
      right: -10%;
      width: 600px;
      height: 600px;
      background: radial-gradient(circle, rgba(236, 72, 153, 0.22) 0%, rgba(15, 23, 42, 0) 70%);
      z-index: 0;
      pointer-events: none;
      animation: floatGlow 10s ease-in-out infinite alternate-reverse;
    }

    @keyframes floatGlow {
      0% { transform: translate(0, 0) scale(1); }
      100% { transform: translate(30px, 40px) scale(1.1); }
    }

    /* Floating Particles Background */
    .floating-particles {
      position: fixed;
      top: 0;
      left: 0;
      width: 100vw;
      height: 100vh;
      pointer-events: none;
      z-index: 0;
      overflow: hidden;
    }

    .particle {
      position: absolute;
      bottom: -40px;
      background: rgba(236, 72, 153, 0.15);
      border-radius: 50%;
      animation: floatUp 12s linear infinite;
    }

    @keyframes floatUp {
      0% { transform: translateY(0) rotate(0deg); opacity: 0; }
      20% { opacity: 0.6; }
      100% { transform: translateY(-110vh) rotate(360deg); opacity: 0; }
    }

    /* Music Controller Bar */
    .music-bar {
      position: fixed;
      top: 20px;
      left: 20px;
      z-index: 90;
      display: flex;
      align-items: center;
      gap: 12px;
      background: rgba(30, 41, 59, 0.9);
      border: 1px solid #334155;
      padding: 10px 20px;
      border-radius: 999px;
      backdrop-filter: blur(12px);
      box-shadow: 0 10px 25px rgba(0, 0, 0, 0.4);
    }

    .music-btn {
      background: linear-gradient(135deg, #6366f1, #ec4899);
      border: none;
      color: white;
      width: 42px;
      height: 42px;
      border-radius: 50%;
      cursor: pointer;
      display: flex;
      align-items: center;
      justify-content: center;
      font-size: 1.1rem;
      transition: all 0.3s ease;
      box-shadow: 0 4px 12px rgba(236, 72, 153, 0.4);
    }

    .music-btn:hover {
      transform: scale(1.1);
    }

    .music-title {
      font-size: 0.95rem;
      font-weight: 700;
      color: #e2e8f0;
    }

    .container {
      width: 100%;
      max-width: 760px;
      position: relative;
      z-index: 1;
      margin: 40px 0;
    }

    .card {
      background-color: #1e293b;
      border: 1px solid #334155;
      border-radius: 28px;
      padding: 44px 36px;
      box-shadow: 0 25px 50px rgba(0, 0, 0, 0.5), 0 0 30px rgba(99, 102, 241, 0.1);
      backdrop-filter: blur(12px);
      transition: all 0.4s cubic-bezier(0.16, 1, 0.3, 1);
    }

    /* Start Screen */
    .start-screen {
      text-align: center;
      padding: 50px 32px;
      animation: fadeIn 0.8s ease forwards;
    }

    .start-title {
      font-size: 2.5rem;
      font-weight: 900;
      background: linear-gradient(90deg, #ec4899, #a855f7, #3b82f6);
      -webkit-background-clip: text;
      -webkit-text-fill-color: transparent;
      margin-bottom: 18px;
      line-height: 1.4;
    }

    .start-subtitle {
      font-size: 1.25rem;
      color: #cbd5e1;
      margin-bottom: 36px;
      font-weight: 700;
      line-height: 1.7;
    }

    .start-btn {
      background: linear-gradient(90deg, #6366f1, #ec4899);
      color: #ffffff;
      padding: 18px 44px;
      border-radius: 999px;
      border: none;
      font-size: 1.3rem;
      font-weight: 900;
      cursor: pointer;
      transition: all 0.3s cubic-bezier(0.4, 0, 0.2, 1);
      box-shadow: 0 12px 30px rgba(236, 72, 153, 0.4);
    }

    .start-btn:hover {
      transform: translateY(-4px) scale(1.03);
      box-shadow: 0 18px 40px rgba(236, 72, 153, 0.6);
    }

    /* Header & Progress Bar */
    .header-info {
      display: flex;
      justify-content: space-between;
      align-items: center;
      margin-bottom: 24px;
      color: #a5f3fc;
      font-size: 1.1rem;
      font-weight: 700;
    }

    .progress-bar-container {
      width: 100%;
      height: 14px;
      background-color: #0f172a;
      border-radius: 999px;
      overflow: hidden;
      margin-bottom: 36px;
      border: 1px solid #334155;
    }

    .progress-bar-fill {
      height: 100%;
      width: 0%;
      background: linear-gradient(90deg, #6366f1, #ec4899, #f43f5e);
      border-radius: 999px;
      transition: width 0.5s ease;
    }

    .question-title {
      font-size: 1.85rem;
      font-weight: 900;
      color: #ffffff;
      line-height: 1.6;
      margin-bottom: 32px;
      text-align: center;
    }

    .options-grid {
      display: flex;
      flex-direction: column;
      gap: 18px;
    }

    .option-btn {
      background-color: #0f172a;
      border: 2px solid #334155;
      color: #f1f5f9;
      padding: 20px 24px;
      border-radius: 20px;
      font-size: 1.25rem;
      font-weight: 700;
      cursor: pointer;
      text-align: right;
      transition: all 0.3s cubic-bezier(0.4, 0, 0.2, 1);
      outline: none;
      display: flex;
      align-items: center;
      justify-content: space-between;
    }

    .option-btn:hover {
      border-color: #ec4899;
      background: linear-gradient(90deg, rgba(30, 27, 75, 0.8), rgba(15, 23, 42, 0.9));
      transform: translateY(-3px) scale(1.01);
      box-shadow: 0 12px 25px rgba(236, 72, 153, 0.2);
    }

    .badge-num {
      width: 36px;
      height: 36px;
      border-radius: 50%;
      background-color: #1e293b;
      border: 2px solid #475569;
      display: flex;
      align-items: center;
      justify-content: center;
      font-size: 1rem;
      color: #cbd5e1;
      font-weight: 800;
      transition: all 0.3s ease;
    }

    .option-btn:hover .badge-num {
      background-color: #ec4899;
      border-color: #ec4899;
      color: #ffffff;
    }

    /* Popup Modal System - NO EMOJIS */
    .modal-overlay {
      position: fixed;
      top: 0;
      left: 0;
      width: 100vw;
      height: 100vh;
      background-color: rgba(15, 23, 42, 0.88);
      backdrop-filter: blur(10px);
      display: flex;
      justify-content: center;
      align-items: center;
      z-index: 100;
      opacity: 0;
      pointer-events: none;
      transition: opacity 0.3s ease;
      padding: 24px;
    }

    .modal-overlay.active {
      opacity: 1;
      pointer-events: all;
    }

    .modal-box {
      background-color: #1e293b;
      border: 2px solid #334155;
      border-radius: 28px;
      padding: 40px 32px;
      width: 100%;
      max-width: 480px;
      text-align: center;
      transform: scale(0.8);
      transition: transform 0.3s cubic-bezier(0.34, 1.56, 0.64, 1);
      box-shadow: 0 30px 60px rgba(0, 0, 0, 0.6);
    }

    .modal-overlay.active .modal-box {
      transform: scale(1);
    }

    .modal-message {
      font-size: 1.75rem;
      font-weight: 900;
      margin-bottom: 28px;
      line-height: 1.5;
    }

    .modal-message.success-msg {
      color: #38bdf8;
      text-shadow: 0 0 20px rgba(56, 189, 248, 0.3);
    }

    .modal-message.error-msg {
      color: #f43f5e;
      text-shadow: 0 0 20px rgba(244, 63, 94, 0.3);
    }

    .modal-btn {
      width: 100%;
      padding: 16px 28px;
      border-radius: 16px;
      border: none;
      font-size: 1.2rem;
      font-weight: 800;
      cursor: pointer;
      transition: all 0.25s ease;
    }

    .modal-btn.success-btn {
      background: linear-gradient(90deg, #6366f1, #3b82f6);
      color: #ffffff;
      box-shadow: 0 6px 20px rgba(99, 102, 241, 0.4);
    }

    .modal-btn.success-btn:hover {
      transform: translateY(-2px);
      box-shadow: 0 10px 25px rgba(99, 102, 241, 0.6);
    }

    .modal-btn.error-btn {
      background-color: #f43f5e;
      color: #ffffff;
      box-shadow: 0 6px 20px rgba(244, 63, 94, 0.4);
    }

    .modal-btn.error-btn:hover {
      transform: translateY(-2px);
      box-shadow: 0 10px 25px rgba(244, 63, 94, 0.6);
    }

    /* Final Screen & Features */
    .final-screen {
      display: none;
      text-align: center;
      padding: 50px 28px;
      animation: fadeInUp 0.9s cubic-bezier(0.16, 1, 0.3, 1) forwards;
    }

    @keyframes fadeInUp {
      from { opacity: 0; transform: translateY(40px); }
      to { opacity: 1; transform: translateY(0); }
    }

    @keyframes fadeIn {
      from { opacity: 0; }
      to { opacity: 1; }
    }

    .final-title {
      font-size: 2.4rem;
      font-weight: 900;
      background: linear-gradient(90deg, #ec4899, #a855f7, #3b82f6);
      -webkit-background-clip: text;
      -webkit-text-fill-color: transparent;
      margin-bottom: 20px;
      line-height: 1.4;
    }

    .friendship-stats {
      background-color: #0f172a;
      border: 1px solid #334155;
      padding: 20px;
      border-radius: 20px;
      margin: 24px 0;
      color: #a5f3fc;
      font-weight: 700;
      font-size: 1.15rem;
    }

    /* Interactive Birthday Cake Component */
    .cake-container {
      margin: 32px 0;
      display: flex;
      flex-direction: column;
      align-items: center;
      cursor: pointer;
    }

    .cake {
      width: 140px;
      height: 100px;
      background: linear-gradient(180deg, #ec4899, #be185d);
      border-radius: 20px 20px 10px 10px;
      position: relative;
      box-shadow: 0 15px 30px rgba(236, 72, 153, 0.3);
      transition: transform 0.3s ease;
    }

    .cake:hover {
      transform: scale(1.05);
    }

    .cake-frosting {
      position: absolute;
      top: 0;
      left: 0;
      width: 100%;
      height: 25px;
      background: #fbcfe8;
      border-radius: 20px 20px 12px 12px;
    }

    .candle {
      width: 10px;
      height: 35px;
      background: linear-gradient(180deg, #38bdf8, #0284c7);
      position: absolute;
      top: -35px;
      left: calc(50% - 5px);
      border-radius: 4px;
    }

    .flame {
      width: 14px;
      height: 22px;
      background: radial-gradient(circle, #fde047 0%, #f97316 70%);
      border-radius: 50% 50% 20% 20%;
      position: absolute;
      top: -20px;
      left: calc(50% - 7px);
      animation: flameFlicker 0.6s infinite alternate;
      box-shadow: 0 0 15px #fde047;
      transition: opacity 0.5s ease;
    }

    .flame.blown-out {
      opacity: 0;
    }

    @keyframes flameFlicker {
      0% { transform: scale(1) rotate(-2deg); }
      100% { transform: scale(1.15) rotate(2deg); }
    }

    .cake-hint {
      margin-top: 14px;
      color: #fb7185;
      font-weight: 800;
      font-size: 1.05rem;
    }

    /* Interactive Birthday Wishes Flip Cards */
    .wishes-title {
      font-size: 1.35rem;
      font-weight: 800;
      color: #e2e8f0;
      margin: 32px 0 18px 0;
    }

    .wishes-grid {
      display: grid;
      grid-template-columns: repeat(auto-fit, minmax(200px, 1fr));
      gap: 16px;
      margin-bottom: 32px;
    }

    .wish-card {
      background-color: #0f172a;
      border: 2px dashed #475569;
      border-radius: 18px;
      padding: 22px 16px;
      cursor: pointer;
      transition: all 0.3s ease;
      min-height: 110px;
      display: flex;
      align-items: center;
      justify-content: center;
      text-align: center;
    }

    .wish-card:hover {
      border-color: #a855f7;
      transform: translateY(-3px);
      background-color: #1e1b4b;
    }

    .wish-card-text {
      font-size: 1.05rem;
      font-weight: 700;
      color: #94a3b8;
      transition: color 0.3s ease;
    }

    .wish-card.flipped {
      border-style: solid;
      border-color: #ec4899;
      background: linear-gradient(135deg, rgba(236, 72, 153, 0.15), rgba(99, 102, 241, 0.15));
    }

    .wish-card.flipped .wish-card-text {
      color: #f8fafc;
    }

    /* Gift Section */
    .gift-section {
      margin: 32px 0;
      display: flex;
      flex-direction: column;
      align-items: center;
    }

    .gift-box-btn {
      background: linear-gradient(135deg, #ec4899, #8b5cf6);
      border: none;
      width: 110px;
      height: 110px;
      border-radius: 28px;
      cursor: pointer;
      display: flex;
      justify-content: center;
      align-items: center;
      box-shadow: 0 15px 35px rgba(236, 72, 153, 0.4);
      animation: pulseBox 2s infinite ease-in-out;
      transition: all 0.3s ease;
    }

    .gift-box-btn:hover {
      transform: scale(1.1) rotate(4deg);
    }

    @keyframes pulseBox {
      0%, 100% { transform: scale(1); box-shadow: 0 15px 35px rgba(236, 72, 153, 0.4); }
      50% { transform: scale(1.08); box-shadow: 0 20px 45px rgba(236, 72, 153, 0.6); }
    }

    .gift-icon-text {
      color: #ffffff;
      font-size: 1.1rem;
      font-weight: 900;
    }

    .gift-hint {
      margin-top: 14px;
      color: #cbd5e1;
      font-weight: 600;
      font-size: 1rem;
    }

    .letter-box {
      background: #0f172a;
      border: 2px solid #ec4899;
      border-radius: 24px;
      padding: 32px;
      color: #f1f5f9;
      text-align: right;
      line-height: 2;
      font-size: 1.15rem;
      font-weight: 600;
      max-height: 60vh;
      overflow-y: auto;
      margin-bottom: 24px;
    }

    .letter-title {
      color: #ec4899;
      font-size: 1.5rem;
      font-weight: 800;
      margin-bottom: 16px;
      text-align: center;
    }

    .action-buttons {
      display: flex;
      gap: 16px;
      justify-content: center;
      flex-wrap: wrap;
      margin-top: 28px;
    }

    .restart-btn {
      background: linear-gradient(90deg, #6366f1, #ec4899);
      color: #ffffff;
      padding: 16px 36px;
      border-radius: 999px;
      border: none;
      font-size: 1.15rem;
      font-weight: 800;
      cursor: pointer;
      transition: all 0.3s ease;
      box-shadow: 0 10px 25px rgba(236, 72, 153, 0.3);
    }

    .restart-btn:hover {
      transform: translateY(-3px);
      box-shadow: 0 15px 35px rgba(236, 72, 153, 0.5);
    }

    /* Confetti Canvas */
    #confetti-canvas {
      position: fixed;
      top: 0;
      left: 0;
      width: 100vw;
      height: 100vh;
      pointer-events: none;
      z-index: 50;
    }

    /* Responsive */
    @media (max-width: 600px) {
      .card {
        padding: 32px 20px;
        border-radius: 22px;
      }
      .start-title {
        font-size: 1.85rem;
      }
      .question-title {
        font-size: 1.4rem;
      }
      .option-btn {
        font-size: 1.05rem;
        padding: 16px 18px;
      }
      .final-title {
        font-size: 1.75rem;
      }
      .music-bar {
        top: 12px;
        left: 12px;
        padding: 8px 14px;
      }
    }
  </style>
</head>
<body>

  <!-- Audio Player with User Direct Link (Starts at 25s) -->
  <audio id="birthday-audio" loop preload="auto">
    <source src="https://l.top4top.io/m_385781vik1.mp3#t=25" type="audio/mpeg">
    <source src="https://l.top4top.io/m_385781vik1.mp3" type="audio/mpeg">
    <source src="song.mp3" type="audio/mpeg">
  </audio>

  <!-- Top Floating Music Controller Bar -->
  <div class="music-bar">
    <button class="music-btn" id="music-toggle-btn" onclick="toggleMusic()">▶</button>
    <span class="music-title" id="music-status">عيد ميلاد الليلة مين</span>
  </div>

  <div class="bg-glow-1"></div>
  <div class="bg-glow-2"></div>

  <!-- Animated Floating Particles Background -->
  <div class="floating-particles" id="particles-container"></div>

  <!-- Confetti Canvas -->
  <canvas id="confetti-canvas"></canvas>

  <div class="container">
    <!-- Landing / Start Screen -->
    <div class="card start-screen" id="start-card">
      <h1 class="start-title">جاهزة للكويز يا هبوبة؟</h1>
      <p class="start-subtitle">
        كويز شخصي ومرح بمناسبة عيد ميلادك! اضغطي ابدأ للبدء وتشغيل المفاجأة!
      </p>
      <button class="start-btn" onclick="startQuizExperience()">ابدأ الكويز الآن</button>
    </div>

    <!-- Main Quiz Card -->
    <div class="card" id="quiz-card" style="display: none;">
      <div class="header-info">
        <span>كويز عيد ميلاد هبة</span>
        <span id="question-tracker">السؤال 1 من 7</span>
      </div>

      <div class="progress-bar-container">
        <div class="progress-bar-fill" id="progress-fill"></div>
      </div>

      <h2 class="question-title" id="question-text">جاري تحميل السؤال...</h2>

      <div class="options-grid" id="options-container">
        <!-- Options rendered dynamically -->
      </div>
    </div>

    <!-- Final Celebration Screen -->
    <div class="card final-screen" id="final-screen">
      <h1 class="final-title">كل سنة وأنتِ طيبة يا أحلى هبوبة في الدنيا!</h1>
      
      <div class="friendship-stats">
        نعرف بعض بقالنا 3 سنين كاملين (أكتر من 1095 يوم من الذكريات والضحك!)
      </div>

      <!-- Interactive Birthday Cake -->
      <div class="cake-container" onclick="blowCandle()">
        <div class="cake">
          <div class="cake-frosting"></div>
          <div class="candle">
            <div class="flame" id="cake-flame"></div>
          </div>
        </div>
        <span class="cake-hint" id="cake-hint-text">اضغطي على الكيكة لإطْفَاءِ الشموع والتمني!</span>
      </div>
      <div class="gift-section">
        <button class="gift-box-btn" onclick="openGiftModal()">
          <span class="gift-icon-text">افتحي الهدية</span>
        </button>
        <span class="gift-hint">اضغطي على الصندوق لفتح رسالة المعايدة الخاصة!</span>
      </div>

      <div class="action-buttons">
        <button class="restart-btn" onclick="restartQuiz()">إعادة الكويز</button>
      </div>
    </div>
  </div>

  <!-- Response Popup Modal (Strictly NO EMOJIS) -->
  <div class="modal-overlay" id="popup-modal">
    <div class="modal-box">
      <div class="modal-message" id="modal-message"></div>
      <button class="modal-btn" id="modal-action-btn"></button>
    </div>
  </div>

  <!-- Special Birthday Letter Modal -->
  <div class="modal-overlay" id="letter-modal">
    <div class="modal-box" style="max-width: 600px;">
      <h3 class="letter-title">جواب عيد الميلاد الخاص</h3>
      <div class="letter-box">
        كل سنة وأنتِ طيبة وبخير يا هبة يا غالية!<br>
        سنة جديدة سعيد عليكِ، يارب تكون كلها ضحك ونجاح وراحة بال.<br>
        عقبال 100 سنة حلوة شبهك يا أحلى هبوبة!
      </div>
      <button class="modal-btn success-btn" onclick="closeLetterModal()">إغلاق الرسالة</button>
    </div>
  </div>

  <script>
    // Audio Player System
    const audio = document.getElementById('birthday-audio');
    const musicBtn = document.getElementById('music-toggle-btn');
    const musicStatus = document.getElementById('music-status');
    let isPlaying = false;

    function playAudioFrom25() {
      if (audio.currentTime < 25) {
        audio.currentTime = 25;
      }
      audio.play().then(() => {
        musicBtn.textContent = '❚❚';
        musicStatus.textContent = 'شغال: عيد ميلاد الليلة مين';
        isPlaying = true;
      }).catch(err => {
        console.log("Audio autoplay error:", err);
      });
    }

    function toggleMusic() {
      if (isPlaying) {
        audio.pause();
        musicBtn.textContent = '▶';
        musicStatus.textContent = 'الموسيقى متوقفة';
        isPlaying = false;
      } else {
        playAudioFrom25();
      }
    }

    function startQuizExperience() {
      playAudioFrom25();
      document.getElementById('start-card').style.display = 'none';
      document.getElementById('quiz-card').style.display = 'block';
      renderQuestion();
    }

    // Audio FX using Web Audio API
    const audioCtx = new (window.AudioContext || window.webkitAudioContext)();
    
    function playSoundFX(type) {
      if (audioCtx.state === 'suspended') {
        audioCtx.resume();
      }
      const osc = audioCtx.createOscillator();
      const gain = audioCtx.createGain();
      osc.connect(gain);
      gain.connect(audioCtx.destination);

      if (type === 'success') {
        osc.type = 'triangle';
        osc.frequency.setValueAtTime(523.25, audioCtx.currentTime);
        osc.frequency.exponentialRampToValueAtTime(880, audioCtx.currentTime + 0.3);
        gain.gain.setValueAtTime(0.2, audioCtx.currentTime);
        gain.gain.exponentialRampToValueAtTime(0.01, audioCtx.currentTime + 0.3);
        osc.start();
        osc.stop(audioCtx.currentTime + 0.3);
      } else {
        osc.type = 'sawtooth';
        osc.frequency.setValueAtTime(220, audioCtx.currentTime);
        osc.frequency.exponentialRampToValueAtTime(110, audioCtx.currentTime + 0.4);
        gain.gain.setValueAtTime(0.25, audioCtx.currentTime);
        gain.gain.exponentialRampToValueAtTime(0.01, audioCtx.currentTime + 0.4);
        osc.start();
        osc.stop(audioCtx.currentTime + 0.4);
      }
    }

    // Questions Data
    const questions = [
      {
        question: "نعرف بعض بقالنا كام سنة؟",
        options: ["سنة واحدة", "سنتين", "3 سنين"],
        correct: 2
      },
      {
        question: "أنا بحب إيه أكتر؟",
        options: ["البطاطس", "المكرونة", "لسان العصفور"],
        correct: 0
      },
      {
        question: "أنا بحبك قد إيه؟",
        options: ["البحر", "النهر", "الترعة"],
        correct: 0
      },
      {
        question: "طولي كام؟",
        options: ["178 سم", "179 سم", "180 سم"],
        correct: 1
      },
      {
        question: "بلعب كورة برجلي إيه؟",
        options: ["اليمين", "الشمال", "الاتنين زي بعض"],
        correct: 0
      },
      {
        question: "إيه أحلى حاجة حلوة أنا عرفتها أو دوقتها أو أكلتها أو شميتها؟",
        options: ["هبة", "هبوبة", "بوبة"],
        correct: "all"
      },
      {
        question: "العسكري لو وصل للآخر يبقى إيه؟",
        options: ["يبقى حصان", "يبقى وزير", "يبقى أي حاجة هو عايزها"],
        correct: 2
      }
    ];

    // Strict No-Emoji Messages
    const successMessages = [
      "إيه البت الشطورة دي",
      "إيه البت المسكرة دي",
      "إيه النونة الحلوة دي"
    ];

    const errorMessage = "غلط يا معفنة وهتضربي";

    let currentQuestionIndex = 0;
    let isPendingNext = false;

    // Elements
    const quizCard = document.getElementById("quiz-card");
    const finalScreen = document.getElementById("final-screen");
    const questionTracker = document.getElementById("question-tracker");
    const progressFill = document.getElementById("progress-fill");
    const questionText = document.getElementById("question-text");
    const optionsContainer = document.getElementById("options-container");

    const popupModal = document.getElementById("popup-modal");
    const modalMessage = document.getElementById("modal-message");
    const modalActionBtn = document.getElementById("modal-action-btn");
    const letterModal = document.getElementById("letter-modal");

    function renderQuestion() {
      const q = questions[currentQuestionIndex];
      questionTracker.textContent = `السؤال ${currentQuestionIndex + 1} من ${questions.length}`;
      
      const progressPercent = ((currentQuestionIndex) / questions.length) * 100;
      progressFill.style.width = `${progressPercent}%`;

      questionText.textContent = q.question;
      optionsContainer.innerHTML = "";

      q.options.forEach((optText, index) => {
        const btn = document.createElement("button");
        btn.className = "option-btn";
        
        const textSpan = document.createElement("span");
        textSpan.textContent = optText;

        const badge = document.createElement("span");
        badge.className = "badge-num";
        badge.textContent = index + 1;

        btn.appendChild(textSpan);
        btn.appendChild(badge);

        btn.onclick = () => handleAnswerSelect(index);
        optionsContainer.appendChild(btn);
      });
    }

    function handleAnswerSelect(selectedIndex) {
      const q = questions[currentQuestionIndex];
      const isCorrect = (q.correct === "all") || (q.correct === selectedIndex);

      if (isCorrect) {
        playSoundFX('success');
        showSuccessModal();
      } else {
        playSoundFX('error');
        showErrorModal();
      }
    }

    function showSuccessModal() {
      const randomMsg = successMessages[Math.floor(Math.random() * successMessages.length)];
      
      modalMessage.textContent = randomMsg;
      modalMessage.className = "modal-message success-msg";
      
      modalActionBtn.textContent = "السؤال التالي";
      modalActionBtn.className = "modal-btn success-btn";
      
      isPendingNext = true;
      popupModal.classList.add("active");
    }

    function showErrorModal() {
      modalMessage.textContent = errorMessage;
      modalMessage.className = "modal-message error-msg";
      
      modalActionBtn.textContent = "محاولة أخرى";
      modalActionBtn.className = "modal-btn error-btn";
      
      isPendingNext = false;
      popupModal.classList.add("active");
    }

    modalActionBtn.onclick = function() {
      popupModal.classList.remove("active");
      
      if (isPendingNext) {
        currentQuestionIndex++;
        if (currentQuestionIndex < questions.length) {
          renderQuestion();
        } else {
          showFinalCelebration();
        }
      }
    };

    function showFinalCelebration() {
      progressFill.style.width = "100%";
      quizCard.style.display = "none";
      finalScreen.style.display = "block";
      
      if (!isPlaying) {
        playAudioFrom25();
      }
      
      startConfetti();
    }

    // Cake & Candle Feature
    let isBlown = false;
    function blowCandle() {
      if (!isBlown) {
        const flame = document.getElementById('cake-flame');
        const hintText = document.getElementById('cake-hint-text');
        flame.classList.add('blown-out');
        hintText.textContent = "تحققت أمنيتك!";
        hintText.style.color = '#38bdf8';
        isBlown = true;
        playSoundFX('success');
        startConfettiBurst();
      }
    }

    // Flip Wishes Cards
    function flipWish(cardEl, text) {
      if (!cardEl.classList.contains('flipped')) {
        cardEl.classList.add('flipped');
        cardEl.querySelector('.wish-card-text').textContent = text;
        playSoundFX('success');
      }
    }

    function openGiftModal() {
      letterModal.classList.add("active");
      startConfettiBurst();
    }

    function closeLetterModal() {
      letterModal.classList.remove("active");
    }

    function restartQuiz() {
      stopConfetti();
      currentQuestionIndex = 0;
      finalScreen.style.display = "none";
      quizCard.style.display = "block";
      renderQuestion();
    }

    // Floating Particles System
    function initParticles() {
      const container = document.getElementById('particles-container');
      for (let i = 0; i < 20; i++) {
        const p = document.createElement('div');
        p.className = 'particle';
        const size = Math.random() * 20 + 8;
        p.style.width = `${size}px`;
        p.style.height = `${size}px`;
        p.style.left = `${Math.random() * 100}%`;
        p.style.animationDuration = `${Math.random() * 8 + 8}s`;
        p.style.animationDelay = `${Math.random() * 5}s`;
        container.appendChild(p);
      }
    }
    initParticles();

    // Confetti Engine
    const canvas = document.getElementById('confetti-canvas');
    const ctx = canvas.getContext('2d');
    let animationFrameId = null;
    let particles = [];

    function resizeCanvas() {
      canvas.width = window.innerWidth;
      canvas.height = window.innerHeight;
    }
    window.addEventListener('resize', resizeCanvas);
    resizeCanvas();

    function createParticle() {
      const colors = ['#6366f1', '#ec4899', '#3b82f6', '#10b981', '#f59e0b', '#8b5cf6', '#f43f5e'];
      return {
        x: Math.random() * canvas.width,
        y: Math.random() * canvas.height - canvas.height,
        size: Math.random() * 9 + 4,
        color: colors[Math.floor(Math.random() * colors.length)],
        speedY: Math.random() * 3.5 + 2,
        speedX: Math.random() * 2 - 1,
        rotation: Math.random() * 360,
        rotationSpeed: Math.random() * 6 - 3
      };
    }

    function startConfetti() {
      particles = [];
      for (let i = 0; i < 150; i++) {
        particles.push(createParticle());
      }
      animateConfetti();
    }

    function startConfettiBurst() {
      for (let i = 0; i < 60; i++) {
        particles.push(createParticle());
      }
    }

    function animateConfetti() {
      ctx.clearRect(0, 0, canvas.width, canvas.height);
      
      particles.forEach((p, index) => {
        p.y += p.speedY;
        p.x += p.speedX;
        p.rotation += p.rotationSpeed;

        if (p.y > canvas.height) {
          particles[index] = createParticle();
          particles[index].y = -10;
        }

        ctx.save();
        ctx.translate(p.x, p.y);
        ctx.rotate((p.rotation * Math.PI) / 180);
        ctx.fillStyle = p.color;
        ctx.fillRect(-p.size / 2, -p.size / 2, p.size, p.size);
        ctx.restore();
      });

      animationFrameId = requestAnimationFrame(animateConfetti);
    }

    function stopConfetti() {
      if (animationFrameId) {
        cancelAnimationFrame(animationFrameId);
      }
      ctx.clearRect(0, 0, canvas.width, canvas.height);
    }
  </script>
</body>
</html>
