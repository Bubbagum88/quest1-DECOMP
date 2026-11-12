package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;

/* renamed from: X.19z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C239219z {
    public boolean A00;
    public final QuickPerformanceLogger A01;
    public final C238719s A02;

    public C239219z() {
        QuickPerformanceLogger quickPerformanceLogger = QuickPerformanceLoggerProvider.A03;
        this.A01 = quickPerformanceLogger == null ? QuickPerformanceLoggerProvider.A01 : quickPerformanceLogger;
        this.A02 = new C238719s(5);
    }
}
