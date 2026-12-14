package X;

import java.util.AbstractCollection;
import java.util.ArrayList;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.18P, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18P implements C17F {
    public final C19M A00;
    public volatile /* synthetic */ Object _rootCause;
    public volatile /* synthetic */ int _isCompleting = 0;
    public volatile /* synthetic */ Object _exceptionsHolder = null;

    public C18P(Throwable th, C19M c19m) {
        this.A00 = c19m;
        this._rootCause = th;
    }

    public final void A00(Throwable th) {
        Object obj = this._rootCause;
        if (obj == null) {
            this._rootCause = th;
            return;
        }
        if (th != obj) {
            Object obj2 = this._exceptionsHolder;
            if (obj2 == null) {
                this._exceptionsHolder = th;
                return;
            }
            if (!(obj2 instanceof Throwable)) {
                if (!(obj2 instanceof ArrayList)) {
                    throw AnonymousClass000.A0Z(Intrinsics.stringPlus("State is ", obj2));
                }
                ((AbstractCollection) obj2).add(th);
            } else if (th != obj2) {
                ArrayList A0w = AnonymousClass000.A0w(4);
                A0w.add(obj2);
                A0w.add(th);
                this._exceptionsHolder = A0w;
            }
        }
    }

    @Override // X.C17F
    public final C19M A2a() {
        return this.A00;
    }

    @Override // X.C17F
    public final boolean A3c() {
        return AnonymousClass001.A1Y(this._rootCause);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v4, types: [boolean, int] */
    public final String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("Finishing[cancelling=");
        A0o.append(AnonymousClass000.A1X(this._rootCause));
        A0o.append(", completing=");
        A0o.append((boolean) this._isCompleting);
        A0o.append(", rootCause=");
        A0o.append(this._rootCause);
        A0o.append(", exceptions=");
        A0o.append(this._exceptionsHolder);
        A0o.append(", list=");
        A0o.append(this.A00);
        return AnonymousClass000.A0l(A0o, ']');
    }
}
