package com.oculus.assistant.learning;

import X.AnonymousClass000;
import X.C007104r;
import X.C01530Bd;
import X.C02940Rv;
import X.C02N;
import X.C05420dw;
import X.C08270lv;
import X.C09190os;
import X.C09230ox;
import X.C09310p5;
import X.C09740po;
import X.C09820py;
import X.C09830pz;
import X.C0Hx;
import X.C0S9;
import X.C0SA;
import X.C0sJ;
import X.C0sK;
import X.C0t6;
import X.C10100ql;
import X.C10860ta;
import X.C10870tb;
import X.C10900tf;
import android.app.Application;
import android.app.job.JobParameters;
import android.text.TextUtils;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.redex.IDxFunctionShape7S0100000_1;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;
import com.oculus.assistant.config.AssistantDeviceSettings;
import com.oculus.assistant.learning.log.PapayaExecutionFalcoLogger;

/* loaded from: classes2.dex */
public class ExecutionJobService extends C0sJ {
    public static final ImmutableMap A05;
    public static final ImmutableSet A06;
    public C08270lv A00;
    public C09230ox A01;
    public PapayaExecutionFalcoLogger A02;
    public final C09830pz A04 = new C09830pz();
    public final C09820py A03 = new C09820py();

    @Override // X.C0sJ, android.app.job.JobService
    public final synchronized boolean onStopJob(JobParameters jobParameters) {
        boolean onStopJob;
        ImmutableSet A02;
        onStopJob = super.onStopJob(jobParameters);
        if (onStopJob) {
            PapayaExecutionFalcoLogger papayaExecutionFalcoLogger = this.A02;
            synchronized (papayaExecutionFalcoLogger) {
                A02 = ImmutableSet.A02(papayaExecutionFalcoLogger.A02);
            }
            C007104r c007104r = new C007104r((C01530Bd) C02N.A02(A02, A06));
            while (c007104r.hasNext()) {
                C0SA.A0X(C0S9.A09(this).edit(), (String) A05.get(AnonymousClass000.A0K(c007104r)), -1L);
            }
        }
        return onStopJob;
    }

    static {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put("assistant_smart_keyboard_executor", "assistant_smart_keyboard_fl_recent_submit_time");
        builder.put("assistant_keyboard_histogram_executor", "assistant_smart_keyboard_fa_recent_submit_time");
        builder.put("assistant_smart_keyboard_analytics_generic_executor", "assistant_smart_keyboard_fa_generic_executor_recent_submit_time");
        builder.put("assistant_keyboard_dictation_executor", "assistant_dictation_fl_recent_submit_time");
        builder.put(C0sK.A00.getName(), "assistant_generic_fa_recent_submit_time");
        builder.put("assistant_analytics_generic_executor_no_restrictions", "assistant_generic_fa_no_restrictions_recent_submit_time");
        ImmutableMap build = builder.build();
        A05 = build;
        A06 = build.keySet();
    }

    @Override // X.C0sJ, android.app.Service
    public final void onDestroy() {
        ImmutableMap copyOf;
        ImmutableSet A02;
        ImmutableSet A022;
        PapayaExecutionFalcoLogger papayaExecutionFalcoLogger = this.A02;
        synchronized (papayaExecutionFalcoLogger) {
            copyOf = ImmutableMap.copyOf(papayaExecutionFalcoLogger.A01);
        }
        PapayaExecutionFalcoLogger papayaExecutionFalcoLogger2 = this.A02;
        synchronized (papayaExecutionFalcoLogger2) {
            A02 = ImmutableSet.A02(papayaExecutionFalcoLogger2.A02);
        }
        ImmutableSet immutableSet = A06;
        C007104r c007104r = new C007104r((C01530Bd) C02N.A02(A02, immutableSet));
        while (c007104r.hasNext()) {
            String A0K = AnonymousClass000.A0K(c007104r);
            C09230ox c09230ox = (C09230ox) copyOf.getOrDefault(A0K, new C09230ox());
            if (!TextUtils.equals(C10900tf.A00.getName(), A0K) || !AssistantDeviceSettings.INSTANCE.isKeyboardFederatedLearningEnabled() || !C0S9.A1O(C05420dw.A00.A00, "smart_keyboard_federated_learning_training_enabled")) {
                if ((TextUtils.equals(new C10860ta().getName(), A0K) || TextUtils.equals(new C10870tb().getName(), A0K)) && AssistantDeviceSettings.INSTANCE.isKeyboardFederatedLearningEnabled() && C0S9.A1O(C05420dw.A00.A00, "enable_assistant_keyboard_federated_analytics")) {
                    Application A00 = C0Hx.A00();
                    C02940Rv.A07(A00, 0);
                    if (C0S9.A09(A00).getBoolean("assistant_keyboard_fl_user_shown_new_re_opt_in_dialog", false)) {
                    }
                }
                if (TextUtils.equals(C10100ql.A00.getName(), A0K) && AssistantDeviceSettings.INSTANCE.isDictationFederatedLearningEnabled() && C0S9.A1O(C05420dw.A00.A00, "keyboard_dictation_federated_learning_training")) {
                    C09740po.A00.logKeyboardDictationFederatedLearningEvent(new C09310p5(c09230ox));
                }
            }
            C09740po.A00.logKeyboardFederatedLearningEvent(new C09310p5(c09230ox));
        }
        PapayaExecutionFalcoLogger papayaExecutionFalcoLogger3 = this.A02;
        synchronized (papayaExecutionFalcoLogger3) {
            A022 = ImmutableSet.A02(papayaExecutionFalcoLogger3.A03);
        }
        C007104r c007104r2 = new C007104r((C01530Bd) C02N.A02(A022, immutableSet));
        while (c007104r2.hasNext()) {
            String A0K2 = AnonymousClass000.A0K(c007104r2);
            C09230ox c09230ox2 = (C09230ox) copyOf.getOrDefault(A0K2, new C09230ox());
            if (C0t6.A00(A0K2) && C0S9.A1O(C05420dw.A00.A00, "enable_federated_analytics")) {
                C09740po.A00.logAssistantGenericFederatedAnalyticsEvent(new C09310p5(c09230ox2), C0S9.A09(this).getString("device_sid", null));
            }
        }
        PapayaExecutionFalcoLogger papayaExecutionFalcoLogger4 = this.A02;
        synchronized (papayaExecutionFalcoLogger4) {
            papayaExecutionFalcoLogger4.A01 = AnonymousClass000.A0T();
            papayaExecutionFalcoLogger4.A02 = C0S9.A0n();
            papayaExecutionFalcoLogger4.A03 = C0S9.A0n();
            papayaExecutionFalcoLogger4.A00 = OacrConstants.AUTO_SPEECH_DOMAIN;
        }
        C09230ox c09230ox3 = this.A01;
        if (c09230ox3 != null) {
            C09310p5 c09310p5 = new C09310p5(c09230ox3);
            if (!TextUtils.isEmpty(c09310p5.A00.A0C)) {
                C09740po.A00.logKeyboardFederatedLearningEvent(c09310p5);
            }
        }
        if (AssistantDeviceSettings.INSTANCE.isKeyboardFederatedLearningEnabled() && C0S9.A1O(C05420dw.A00.A00, "smart_keyboard_personalization_training_enabled")) {
            C09740po.A00.logWith(new IDxFunctionShape7S0100000_1(this, 2));
        }
        super.onDestroy();
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0uD] */
    @Override // X.C0sJ, android.app.Service
    public final void onCreate() {
        super.onCreate();
        C09740po.A00.setAnalyticsManager(C09190os.A00());
        super.A01 = new Object() { // from class: X.0uD
        };
        C08270lv c08270lv = C08270lv.A04;
        if (c08270lv == null) {
            c08270lv = new C08270lv();
            C08270lv.A04 = c08270lv;
        }
        this.A00 = c08270lv;
        this.A02 = new PapayaExecutionFalcoLogger(this);
        this.A01 = new C09230ox();
    }
}
