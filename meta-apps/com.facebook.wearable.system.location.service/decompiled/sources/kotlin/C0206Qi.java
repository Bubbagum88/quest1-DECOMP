package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0003\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0018\u0002\b\u0000\u0018\u00002\u00020\fB%\u0012\n\u0010\u0002\u001a\u0006\u0012\u0002\b\u00030\u0001\u0012\b\u0010\u0004\u001a\u0004\u0018\u00010\u0003\u0012\u0006\u0010\u0006\u001a\u00020\u0005¢\u0006\u0004\b\u0007\u0010\bJ\r\u0010\t\u001a\u00020\u0005¢\u0006\u0004\b\t\u0010\n¨\u0006\u000b"}, d2 = {"Lkotlinx/coroutines/CancelledContinuation;", "Lkotlin/coroutines/Continuation;", "continuation", "", "cause", "", "handled", "<init>", "(Lkotlin/coroutines/Continuation;Ljava/lang/Throwable;Z)V", "makeResumed", "()Z", "kotlinx-coroutines-core", "Lkotlinx/coroutines/CompletedExceptionally;"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* renamed from: X.Qi, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C0206Qi extends C0207Qj {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A00 = AtomicIntegerFieldUpdater.newUpdater(C0206Qi.class, "_resumed");

    @NotNull
    public volatile /* synthetic */ int _resumed;

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Incorrect types in method signature: (LX/ET<*>;Ljava/lang/Throwable;Z)V */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0206Qi(@org.jetbrains.annotations.NotNull java.lang.Throwable r3, @org.jetbrains.annotations.Nullable kotlin.ET r4, boolean r5) {
        /*
            r2 = this;
            if (r3 != 0) goto L16
            java.lang.String r0 = "Continuation "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass00.A0C(r0)
            r1.append(r4)
            java.lang.String r0 = " was cancelled normally"
            java.lang.String r0 = kotlin.AnonymousClass00.A08(r0, r1)
            java.util.concurrent.CancellationException r3 = new java.util.concurrent.CancellationException
            r3.<init>(r0)
        L16:
            r2.<init>(r3, r5)
            r0 = 0
            r2._resumed = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0206Qi.<init>(java.lang.Throwable, X.ET, boolean):void");
    }
}
