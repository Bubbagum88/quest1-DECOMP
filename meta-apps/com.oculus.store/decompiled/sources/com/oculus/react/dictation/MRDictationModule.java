package com.oculus.react.dictation;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC18720tf;
import X.AnonymousClass001;
import X.C10070cN;
import X.C12060fs;
import X.C12780hR;
import X.C14540ks;
import X.C18750ti;
import X.C1GU;
import X.C1Sh;
import X.C1Sk;
import X.C1Sl;
import X.C1So;
import X.C1T2;
import X.C1TR;
import X.C1TW;
import X.C1VU;
import X.C25871Lj;
import X.C27141Si;
import X.C27231Sw;
import X.C27361Tj;
import X.InterfaceC27171Sn;
import X.RunnableC27211Ss;
import android.content.ComponentName;
import android.content.Context;
import android.content.pm.PackageItemInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.speech.SpeechRecognizer;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.module.annotations.ReactModule;
import java.util.concurrent.ForkJoinPool;

@ReactModule(name = "DictationModule")
/* loaded from: classes.dex */
public final class MRDictationModule extends C1GU {
    public C27231Sw A00;
    public C1T2 A01;
    public boolean A02;
    public final Handler A03;
    public final C27141Si A04;
    public final boolean A05;
    public volatile boolean A06;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public MRDictationModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        Handler handler = new Handler(Looper.getMainLooper());
        this.A03 = handler;
        this.A05 = AbstractC18720tf.A00(210);
        C14540ks c14540ks = new C14540ks(new C12780hR(this, 47), 19);
        ForkJoinPool forkJoinPoolCommonPool = ForkJoinPool.commonPool();
        C12060fs.A0L(forkJoinPoolCommonPool);
        Context applicationContext = abstractC05910Op.getApplicationContext();
        C12060fs.A0L(applicationContext);
        final C25871Lj c25871Lj = new C25871Lj();
        final Context applicationContext2 = applicationContext.getApplicationContext();
        forkJoinPoolCommonPool.execute(new Runnable() { // from class: X.1Li
            public static final String __redex_internal_original_name = "DictationRolloutIntegration$UnifiedRouteSupport$1";

            @Override // java.lang.Runnable
            public final void run() {
                boolean z;
                C25871Lj c25871Lj2 = c25871Lj;
                try {
                    Context context = applicationContext2;
                    C12060fs.A0O(context);
                    z = false;
                    if (SpeechRecognizer.isRecognitionAvailable(context)) {
                        PackageManager packageManager = context.getPackageManager();
                        C12060fs.A0L(packageManager);
                        try {
                            Bundle bundle = ((PackageItemInfo) packageManager.getServiceInfo(new ComponentName("com.oculus.systemintelligence", "com.oculus.systemintelligence.asr.service.RecognitionService"), 128)).metaData;
                            if (bundle != null) {
                                if (bundle.getInt("com.oculus.systemintelligence.asr.CLOUD_DICTATION_ACCESS_POLICY_VERSION", 0) >= 2) {
                                    z = true;
                                }
                            }
                        } catch (PackageManager.NameNotFoundException unused) {
                        }
                    }
                } catch (RuntimeException unused2) {
                    z = false;
                }
                c25871Lj2.A00 = z;
            }
        });
        C10070cN c10070cN = new C10070cN(applicationContext, 10, c14540ks);
        C18750ti c18750ti = new C18750ti(c25871Lj, 3);
        final InterfaceC27171Sn interfaceC27171Sn = C1So.A00;
        this.A01 = new C27361Tj(new InterfaceC27171Sn() { // from class: X.1Sm
            @Override // X.InterfaceC27171Sn
            public final void AGu(C27391Tm c27391Tm) {
                C12060fs.A0P(c27391Tm, 0);
                try {
                    interfaceC27171Sn.AGu(c27391Tm);
                } catch (Throwable unused) {
                }
            }
        }, new C1Sl(c10070cN, c18750ti), new C10070cN(applicationContext, 9, handler), new C12780hR(applicationContext, 18));
        this.A04 = new C27141Si(this);
    }

    @Override // X.C1GU
    public final void destroy() {
        this.A06 = true;
        Handler handler = this.A03;
        handler.removeCallbacksAndMessages(null);
        handler.post(new C1Sk(this));
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        this.A06 = true;
        Handler handler = this.A03;
        handler.removeCallbacksAndMessages(null);
        handler.post(new C1Sk(this));
    }

    @Override // X.C1GU
    public final boolean isMicRecording() {
        return false;
    }

    @Override // X.C1GU
    public final boolean isSpeaking() {
        C27231Sw c27231Sw = this.A00;
        if (c27231Sw == null) {
            c27231Sw = new C27231Sw(AbstractC16150o7.A01(this));
            this.A00 = c27231Sw;
        }
        return c27231Sw.A06.get();
    }

    @Override // X.C1GU
    public final void speak(final String str, String str2) {
        C12060fs.A0P(str, 0);
        final C27231Sw c27231Sw = this.A00;
        if (c27231Sw == null) {
            c27231Sw = new C27231Sw(AbstractC16150o7.A01(this));
            this.A00 = c27231Sw;
        }
        final C27141Si c27141Si = this.A04;
        c27231Sw.A06.set(true);
        C27231Sw.A00(c27231Sw, new Runnable() { // from class: X.1Sv
            public static final String __redex_internal_original_name = "OculusAssistantSpeechSDK$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C27231Sw c27231Sw2 = c27231Sw;
                C27141Si c27141Si2 = c27141Si;
                String str3 = str;
                C1T4 c1t4 = c27231Sw2.A01;
                C1T5 c1t5 = c27231Sw2.A02;
                c1t4.A03(c1t5);
                c1t4.A02(c1t5);
                c27231Sw2.A00 = c27141Si2;
                Bundle bundleA0J = AnonymousClass000.A0J();
                bundleA0J.putString("message", str3);
                c1t4.A04("StartSpeakingMessage", bundleA0J);
            }
        });
    }

    @Override // X.C1GU
    public final void startTranscription(Promise promise) {
        C12060fs.A0P(promise, 0);
        AbstractC16150o7.A01(this).getPackageName();
        this.A03.post(new RunnableC27211Ss(this, new C1Sh(C1TW.A00(null), false), new C14540ks(promise, 27)));
    }

    @Override // X.C1GU
    public final void startTranscriptionBool(Promise promise) {
        C12060fs.A0P(promise, 0);
        AbstractC16150o7.A01(this).getPackageName();
        this.A03.post(new RunnableC27211Ss(this, new C1Sh(C1TW.A00(null), false), new C14540ks(promise, 28)));
    }

    @Override // X.C1GU
    public final void startTranscriptionWithConfig(ReadableMap readableMap, Promise promise) {
        String str;
        C12060fs.A0T(readableMap, promise);
        C1TR c1tr = C1TW.A00;
        AbstractC16150o7.A01(this).getPackageName();
        boolean z = this.A05;
        Integer num = null;
        String string = (readableMap.hasKey("interactionProfile") && readableMap.getType("interactionProfile") == ReadableType.String) ? readableMap.getString("interactionProfile") : null;
        Integer[] numArrA00 = C1VU.A00(3);
        int length = numArrA00.length;
        boolean z2 = false;
        int i = 0;
        while (true) {
            if (i < length) {
                Integer num2 = numArrA00[i];
                switch (num2.intValue()) {
                    case 1:
                        str = "SEARCH";
                        break;
                    case 2:
                        str = "STANDARD";
                        break;
                    default:
                        str = "LONG_FORM";
                        break;
                }
                if (str.equals(string)) {
                    num = num2;
                } else {
                    i++;
                }
            }
        }
        if (z && readableMap.hasKey("unifiedRouteEnabled") && readableMap.getType("unifiedRouteEnabled") == ReadableType.Boolean && readableMap.getBoolean("unifiedRouteEnabled")) {
            z2 = true;
        }
        this.A03.post(new RunnableC27211Ss(this, new C1Sh(C1TW.A00(num), z2), new C14540ks(promise, 29)));
    }

    @Override // X.C1GU
    public final void stopSpeaking() {
        final C27231Sw c27231Sw = this.A00;
        if (c27231Sw == null) {
            c27231Sw = new C27231Sw(AbstractC16150o7.A01(this));
            this.A00 = c27231Sw;
        }
        if (c27231Sw.A06.getAndSet(false)) {
            C27231Sw.A00(c27231Sw, new Runnable() { // from class: X.1T1
                public static final String __redex_internal_original_name = "OculusAssistantSpeechSDK$$ExternalSyntheticLambda2";

                @Override // java.lang.Runnable
                public final void run() {
                    C27231Sw c27231Sw2 = c27231Sw;
                    c27231Sw2.A01.A04("StopSpeakingMessage", new Bundle());
                }
            });
        }
    }

    @Override // X.C1GU
    public final void stopTranscription(final Promise promise) {
        C12060fs.A0P(promise, 0);
        this.A03.post(new Runnable() { // from class: X.1Sj
            public static final String __redex_internal_original_name = "MRDictationModule$stopTranscription$1";

            @Override // java.lang.Runnable
            public final void run() {
                C1T2 c1t2 = this.A01;
                if (c1t2 != null) {
                    c1t2.stop();
                }
                promise.resolve(null);
            }
        });
    }

    @Override // X.C1GU
    public final void warmUp(Promise promise) {
        C12060fs.A0P(promise, 0);
        AnonymousClass001.A1S(false, promise);
    }
}
