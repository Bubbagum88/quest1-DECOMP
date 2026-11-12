package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.google.common.base.Supplier;

/* renamed from: X.0kS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14320kS implements Supplier<QuickPerformanceLogger> {
    @Override // com.google.common.base.Supplier
    public final /* bridge */ /* synthetic */ QuickPerformanceLogger get() {
        return QuickPerformanceLoggerProvider.getQPLInstance();
    }
}
