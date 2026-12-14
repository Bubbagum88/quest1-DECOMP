package com.facebook.assistant.oacr;

import X.C02910Rs;
import X.C0GX;
import X.C0LX;
import X.C0R7;
import com.facebook.jni.HybridData;

/* loaded from: classes2.dex */
public final class OacrConsoleLogger {
    public static final Companion Companion = new Companion();
    public final HybridData mHybridData;
    public final boolean useJavaSanitization;

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    public final int getLogLevel(int i) {
        int A00 = (int) C0GX.A00("oacr.console.logger.level", i);
        return (A00 < 0 || A00 > 5) ? i : A00;
    }

    public final native HybridData initHybrid(boolean z, int i, boolean z2);

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    static {
        C0R7.A05("oacr_console_logging_jni");
    }

    public OacrConsoleLogger(boolean z) {
        this.useJavaSanitization = z;
        C0LX.A0H("OacrConsoleLogger", "init");
        this.mHybridData = initHybrid(true, getLogLevel(3), z);
    }

    public final boolean getUseJavaSanitization() {
        return this.useJavaSanitization;
    }
}
