package com.facebook.errorreporting.lacrima.config.basic.settings;

/* loaded from: classes.dex */
public interface HasMemory {

    /* renamed from: com.facebook.errorreporting.lacrima.config.basic.settings.HasMemory$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        public static boolean $default$reportMemoryNumbers(HasMemory hasMemory) {
            return true;
        }
    }

    boolean memoryTrimListenerEnabled();

    boolean reportMemoryNumbers();
}
