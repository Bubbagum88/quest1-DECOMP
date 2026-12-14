package com.facebook.errorreporting.lacrima.config.basic.settings;

/* loaded from: classes.dex */
public interface HasRebound {

    /* renamed from: com.facebook.errorreporting.lacrima.config.basic.settings.HasRebound$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static int $default$getDelayTimeForReboundCalculationMs(HasRebound hasRebound) {
            return 0;
        }

        public static boolean $default$saveReboundTimeToDisk(HasRebound hasRebound) {
            return false;
        }

        public static boolean $default$sendReboundProcessId(HasRebound hasRebound) {
            return false;
        }
    }

    int getDelayTimeForReboundCalculationMs();

    boolean saveReboundTimeToDisk();

    boolean sendReboundProcessId();
}
