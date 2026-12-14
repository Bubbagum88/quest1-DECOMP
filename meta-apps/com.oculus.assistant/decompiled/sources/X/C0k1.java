package X;

import java.util.ArrayList;

/* renamed from: X.0k1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0k1 implements InterfaceC08460mH {
    public final C07370jq A00;
    public volatile /* synthetic */ Object _rootCause;
    public volatile /* synthetic */ int _isCompleting = 0;
    public volatile /* synthetic */ Object _exceptionsHolder = null;

    public C0k1(Throwable th, C07370jq c07370jq) {
        this.A00 = c07370jq;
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
                    throw C0S9.A0R(C02940Rv.A00("State is ", obj2));
                }
                ((ArrayList) obj2).add(th);
            } else if (th != obj2) {
                ArrayList A0S = AnonymousClass000.A0S(4);
                A0S.add(obj2);
                A0S.add(th);
                this._exceptionsHolder = A0S;
            }
        }
    }

    @Override // X.InterfaceC08460mH
    public final boolean A3h() {
        return AnonymousClass000.A0m(this._rootCause);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r0v4, types: [boolean, int] */
    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("Finishing[cancelling=");
        A0O.append(AnonymousClass000.A0l(this._rootCause));
        A0O.append(", completing=");
        A0O.append((boolean) this._isCompleting);
        A0O.append(", rootCause=");
        A0O.append(this._rootCause);
        A0O.append(", exceptions=");
        A0O.append(this._exceptionsHolder);
        A0O.append(", list=");
        A0O.append(this.A00);
        return AnonymousClass000.A0J(A0O, ']');
    }

    @Override // X.InterfaceC08460mH
    public final C07370jq A2k() {
        return this.A00;
    }
}
