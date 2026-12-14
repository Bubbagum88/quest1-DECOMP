package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.18N, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C18N implements C1Ag {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C18N.class, Object.class, "onCloseHandler");
    public final AnonymousClass198 A00 = new AnonymousClass198();
    public volatile /* synthetic */ Object onCloseHandler = null;

    public C17M A01() {
        C18M c18m;
        AnonymousClass198 anonymousClass198 = this.A00;
        while (true) {
            C18M c18m2 = (C18M) anonymousClass198.A02();
            c18m = null;
            if (c18m2 == anonymousClass198 || !(c18m2 instanceof C17M)) {
                break;
            }
            C18M A05 = c18m2.A05();
            if (A05 == null) {
                c18m = c18m2;
                break;
            }
            while (true) {
                Object A02 = A05.A02();
                if (!(A02 instanceof C022918r)) {
                    break;
                }
                A05 = ((C022918r) A02).A00;
            }
            C18M.A00(A05);
        }
        return (C17M) c18m;
    }

    public Object A00(Object obj) {
        Object obj2;
        while (true) {
            C17M A012 = A01();
            if (A012 == null) {
                return C19K.A00;
            }
            C18F c18f = (C18F) ((C17L) A012).A00;
            do {
                obj2 = c18f._state;
                if (obj2 instanceof C0qF) {
                }
            } while (!C18F.A04.compareAndSet(c18f, obj2, C18F.A00(obj, (C0qF) obj2, ((C18I) c18f).A00)));
            C18F.A05(c18f);
            C17Q c17q = C17O.A00;
            C18F.A06(c18f, ((C18I) c18f).A00);
            return C19K.A01;
        }
    }

    public final String toString() {
        String stringPlus;
        StringBuilder A0z = AnonymousClass001.A0z();
        C02000zV.A1I(getClass(), this, A0z);
        A0z.append('{');
        C18M c18m = this.A00;
        C18M A03 = c18m.A03();
        if (A03 == c18m) {
            stringPlus = "EmptyQueue";
        } else {
            stringPlus = A03 instanceof C17M ? "ReceiveQueued" : A03 instanceof C19U ? "SendQueued" : Intrinsics.stringPlus("UNEXPECTED:", A03);
            if (c18m.A04() != A03) {
                StringBuilder A0n = AnonymousClass000.A0n(stringPlus);
                A0n.append(",queueSize=");
                int i = 0;
                for (C18M c18m2 = (C18M) c18m.A02(); !Intrinsics.areEqual(c18m2, c18m); c18m2 = c18m2.A03()) {
                    if (c18m2 != null) {
                        i++;
                    }
                }
                A0n.append(i);
                stringPlus = A0n.toString();
            }
        }
        A0z.append(stringPlus);
        return AnonymousClass000.A0l(A0z, '}');
    }
}
