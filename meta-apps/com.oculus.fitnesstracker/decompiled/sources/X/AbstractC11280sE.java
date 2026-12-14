package X;

import java.io.Closeable;
import java.io.IOException;
import java.util.Map;

/* renamed from: X.0sE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11280sE implements Closeable, Cloneable {
    public static final InterfaceC11340sK A04 = new InterfaceC11340sK() { // from class: X.0sG
        @Override // X.InterfaceC11340sK
        public final /* bridge */ /* synthetic */ void A6x(Object obj) {
            try {
                C01630Fv.A00((Closeable) obj);
            } catch (IOException unused) {
            }
        }
    };
    public static final InterfaceC11310sH A05 = new InterfaceC11310sH() { // from class: X.0sC
        @Override // X.InterfaceC11310sH
        public final void A76(C11290sF c11290sF, Throwable th) {
            Object A01 = c11290sF.A01();
            C0GF.A04(AbstractC11280sE.class, "Finalized without closing: %x %x (type = %s)", C06920gn.A0Q(this), C06920gn.A0Q(c11290sF), A01 == null ? null : AnonymousClass000.A0K(A01));
        }
    };
    public boolean A00;
    public final InterfaceC11310sH A01;
    public final C11290sF A02;
    public final Throwable A03;

    public final synchronized Object A05() {
        C0G7.A05(AnonymousClass000.A1Q(this.A00 ? 1 : 0));
        return this.A02.A01();
    }

    public final synchronized boolean A06() {
        return !this.A00;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        int i;
        Object obj;
        synchronized (this) {
            if (this.A00) {
                return;
            }
            this.A00 = true;
            C11290sF c11290sF = this.A02;
            synchronized (c11290sF) {
                C11290sF.A00(c11290sF);
                C06910gm.A1T(AnonymousClass000.A1R(c11290sF.A00));
                i = c11290sF.A00 - 1;
                c11290sF.A00 = i;
            }
            if (i == 0) {
                synchronized (c11290sF) {
                    obj = c11290sF.A01;
                    c11290sF.A01 = null;
                }
                if (obj != null) {
                    c11290sF.A02.A6x(obj);
                    Map map = C11290sF.A03;
                    synchronized (map) {
                        Integer num = (Integer) map.get(obj);
                        if (num == null) {
                            C0GF.A0A("SharedReference", "No entry in sLiveObjects for value of type %s", obj.getClass());
                        } else {
                            int intValue = num.intValue();
                            if (intValue == 1) {
                                map.remove(obj);
                            } else {
                                map.put(obj, Integer.valueOf(intValue - 1));
                            }
                        }
                    }
                }
            }
        }
    }

    public static AbstractC11280sE A00(AbstractC11280sE abstractC11280sE) {
        AbstractC11280sE A042;
        if (abstractC11280sE == null) {
            return null;
        }
        synchronized (abstractC11280sE) {
            A042 = abstractC11280sE.A06() ? abstractC11280sE.A04() : null;
        }
        return A042;
    }

    public static AbstractC11280sE A01(InterfaceC11340sK interfaceC11340sK, Object obj) {
        InterfaceC11310sH interfaceC11310sH = A05;
        if (obj != null) {
            return new C11270sD(interfaceC11310sH, interfaceC11340sK, obj);
        }
        return null;
    }

    public static void A02(AbstractC11280sE abstractC11280sE) {
        if (abstractC11280sE != null) {
            abstractC11280sE.close();
        }
    }

    public static boolean A03(AbstractC11280sE abstractC11280sE) {
        return abstractC11280sE != null && abstractC11280sE.A06();
    }

    public AbstractC11280sE(InterfaceC11310sH interfaceC11310sH, C11290sF c11290sF, Throwable th) {
        this.A00 = false;
        this.A02 = c11290sF;
        synchronized (c11290sF) {
            C11290sF.A00(c11290sF);
            c11290sF.A00++;
        }
        this.A01 = interfaceC11310sH;
        this.A03 = th;
    }

    public final AbstractC11280sE A04() {
        C0G7.A05(A06());
        C11290sF c11290sF = this.A02;
        InterfaceC11310sH interfaceC11310sH = this.A01;
        Throwable th = this.A03;
        return new C11270sD(interfaceC11310sH, c11290sF, th != null ? new Throwable(th) : null);
    }

    public /* bridge */ /* synthetic */ Object clone() {
        throw null;
    }

    public AbstractC11280sE(InterfaceC11310sH interfaceC11310sH, InterfaceC11340sK interfaceC11340sK, Object obj) {
        this.A00 = false;
        this.A02 = new C11290sF(interfaceC11340sK, obj);
        this.A01 = interfaceC11310sH;
        this.A03 = null;
    }
}
