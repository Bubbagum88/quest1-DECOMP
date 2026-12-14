package com.oculus.assistant.learning.jobs.scheduling;

import X.C02940Rv;
import X.C0LX;
import X.C12130x5;
import android.app.Application;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.SharedPreferences;
import android.os.AsyncTask;
import com.facebook.assistant.clientplatform.keyboard.learning.util.LearningListenerUtils;
import com.facebook.models.ModelLoader;
import com.oculus.assistant.config.AssistantDeviceSettings;
import com.oculus.assistant.learning.jobs.scheduling.ScheduleFederatedJobsService;
import java.util.concurrent.Executors;

/* loaded from: classes2.dex */
public final class ScheduleFederatedJobsService extends JobService {
    public static final String A00 = ScheduleFederatedJobsService.class.getName();

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        C02940Rv.A07(jobParameters, 0);
        AsyncTask.execute(new Runnable() { // from class: X.0sB
            public static final String __redex_internal_original_name = "ScheduleFederatedJobsService$onStartJob$1";

            @Override // java.lang.Runnable
            public final void run() {
                ScheduleFederatedJobsService scheduleFederatedJobsService = this;
                AssistantDeviceSettings assistantDeviceSettings = AssistantDeviceSettings.INSTANCE;
                if (assistantDeviceSettings.isKeyboardFederatedLearningEnabled()) {
                    SharedPreferences sharedPreferences = C05420dw.A00.A00;
                    if (sharedPreferences.getBoolean("smart_keyboard_federated_learning_training_enabled", false)) {
                        C09740po.A00.logNuxEvent("smart_keyboard_federated_learning_job_periodically_scheduled");
                        LearningListenerUtils.A00(C10900tf.A00, new C11010tw(scheduleFederatedJobsService));
                    }
                    if (sharedPreferences.getBoolean("enable_assistant_keyboard_federated_analytics", false)) {
                        Application A002 = C0Hx.A00();
                        C02940Rv.A07(A002, 0);
                        if (C0S9.A09(A002).getBoolean("assistant_keyboard_fl_user_shown_new_re_opt_in_dialog", false)) {
                            LearningListenerUtils.A00(new C10860ta(), new Runnable() { // from class: X.0uB
                                public static final String __redex_internal_original_name = "ScheduleFederatedJobsService$scheduleSmartKeyboardFATaskIfEnabled$1";

                                @Override // java.lang.Runnable
                                public final void run() {
                                }
                            });
                            LearningListenerUtils.A00(new C10870tb(), new C11040tz(scheduleFederatedJobsService));
                        }
                    }
                    if (sharedPreferences.getBoolean("smart_keyboard_personalization_training_enabled", false)) {
                        LearningListenerUtils.A00(new InterfaceC10950tn() { // from class: X.0sr
                            @Override // X.InterfaceC10950tn
                            public final String getName() {
                                return "assistant_smart_keyboard_mp_executor";
                            }

                            @Override // X.InterfaceC10950tn
                            public final boolean A3k() {
                                return C0S9.A1O(C05420dw.A00.A00, "smart_keyboard_personalization_training_enabled");
                            }

                            @Override // X.InterfaceC10950tn
                            public final Integer A2W() {
                                return AnonymousClass001.A0J;
                            }
                        }, new Runnable() { // from class: X.0uA
                            public static final String __redex_internal_original_name = "ScheduleFederatedJobsService$scheduleSmartKeyboardMpTraining$1";

                            @Override // java.lang.Runnable
                            public final void run() {
                            }
                        });
                        final String string = sharedPreferences.getString("smart_keyboard_personalization_model_name", "assistant_smart_keyboard_h2_2022");
                        C02940Rv.A03(string);
                        final long j = sharedPreferences.getLong("smart_keyboard_personalization_model_version", 2L);
                        C08270lv c08270lv = C08270lv.A04;
                        if (c08270lv == null) {
                            c08270lv = new C08270lv();
                            C08270lv.A04 = c08270lv;
                        }
                        C01410Ac.A01(new InterfaceC000600i() { // from class: X.0sU
                            @Override // X.InterfaceC000600i
                            public final void A4T(Throwable th) {
                                C0LX.A0N("com.facebook.assistant.clientplatform.keyboard.learning.util.LearningListenerUtils", "Cleanup for personalized models failed", th);
                            }

                            @Override // X.InterfaceC000600i
                            public final /* bridge */ /* synthetic */ void A4u(Object obj) {
                                String str = (String) obj;
                                if (str == null) {
                                    C0LX.A0G("com.facebook.assistant.clientplatform.keyboard.learning.util.LearningListenerUtils", "Cleanup for personalized models failed");
                                    return;
                                }
                                ModelLoader A003 = C10530sY.A00(C10050qZ.A00, C0Hx.A00().getCacheDir().getAbsolutePath(), str, Executors.newSingleThreadScheduledExecutor());
                                for (long j2 = 1; j2 < j; j2++) {
                                    A003.removePersonalized(string, Long.valueOf(j2));
                                }
                            }
                        }, c08270lv.A03, C01S.INSTANCE);
                    }
                }
                if (assistantDeviceSettings.isDictationFederatedLearningEnabled() && C0S9.A1O(C05420dw.A00.A00, "keyboard_dictation_federated_learning_training")) {
                    C09740po.A00.logNuxEvent("dictation_federated_learning_job_periodically_scheduled");
                    LearningListenerUtils.A00(C10100ql.A00, new C11060u1(scheduleFederatedJobsService));
                }
                SharedPreferences sharedPreferences2 = C05420dw.A00.A00;
                if (sharedPreferences2.getBoolean("enable_smart_compose_federated_learning", false) && sharedPreferences2.getBoolean("enable_smart_compose_federated_learning", false)) {
                    C09740po.A00.logNuxEvent("smart_compose_federated_learning_job_periodically_scheduled");
                    LearningListenerUtils.A00(new InterfaceC10950tn() { // from class: X.0tg
                        @Override // X.InterfaceC10950tn
                        public final boolean A3k() {
                            return true;
                        }

                        @Override // X.InterfaceC10950tn
                        public final String getName() {
                            return "assistant_smart_compose_executor";
                        }

                        @Override // X.InterfaceC10950tn
                        public final Integer A2W() {
                            return AnonymousClass001.A00;
                        }
                    }, new AbstractRunnableC11020tx(scheduleFederatedJobsService) { // from class: X.0u0
                        public static final String __redex_internal_original_name = "SmartComposeFederatedLearningSchedulingSuccessRunnable";
                    });
                }
                scheduleFederatedJobsService.jobFinished(jobParameters, true);
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        C0LX.A0F(A00, "ScheduleFederatedJobsService stopped before completion");
        C12130x5.A00(this);
        return true;
    }
}
