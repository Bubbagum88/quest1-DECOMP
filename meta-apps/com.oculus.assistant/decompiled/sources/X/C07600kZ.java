package X;

import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;

/* renamed from: X.0kZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07600kZ extends C0k7 {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A00 = AtomicIntegerFieldUpdater.newUpdater(C07600kZ.class, "_resumed");
    public volatile /* synthetic */ int _resumed;

    public C07600kZ(Throwable th, C0Gs c0Gs, boolean z) {
        super(th == null ? new CancellationException(AnonymousClass000.A0G(" was cancelled normally", AnonymousClass000.A0M(c0Gs, "Continuation "))) : th, z);
        this._resumed = 0;
    }
}
