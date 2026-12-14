package com.facebook.errorreporting.lacrima.config.basic.settings;

/* loaded from: classes.dex */
public interface HasExtraStartup {

    /* renamed from: com.facebook.errorreporting.lacrima.config.basic.settings.HasExtraStartup$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static int $default$broadcastReceiverPriority(HasExtraStartup hasExtraStartup) {
            return -4;
        }

        public static boolean $default$recordOnPauseRequestReceived(HasExtraStartup hasExtraStartup) {
            return false;
        }

        public static boolean $default$recordOnPauseRequestStartExecuting(HasExtraStartup hasExtraStartup) {
            return false;
        }

        public static boolean $default$shouldHintOomAdjPollingOnEarlyOnPause(HasExtraStartup hasExtraStartup) {
            return false;
        }

        public static boolean $default$shouldOnPauseHookUseHiddenApis(HasExtraStartup hasExtraStartup) {
            return false;
        }
    }

    int broadcastReceiverPriority();

    boolean recordOnPauseRequestReceived();

    boolean recordOnPauseRequestStartExecuting();

    boolean shouldHintOomAdjPollingOnEarlyOnPause();

    boolean shouldOnPauseHookUseHiddenApis();
}
