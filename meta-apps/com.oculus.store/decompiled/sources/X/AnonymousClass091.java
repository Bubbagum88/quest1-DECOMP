package X;

import android.content.Context;
import android.os.Handler;
import java.util.LinkedHashMap;

/* renamed from: X.091, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass091 extends C0SQ {
    public long A00;
    public final C021009i A01;
    public final LinkedHashMap<Long, Long> A02;
    public final Handler A03;

    public AnonymousClass091(Context context, Handler handler, C0TY c0ty, C0HO c0ho, C0DU c0du, C06810Sg c06810Sg, C021009i c021009i, C0SM c0sm, C09R c09r, int i, int i2, int i3, int i4, long j, boolean z, boolean z2, boolean z3) {
        super(context, handler, c0ty, c0ho, c0du, c06810Sg, null, c0sm, c09r, 0, i, i2, i3, i4, j, z3);
        ((C0SQ) this).A0a = z;
        ((C0SQ) this).A0O = false;
        ((C0SQ) this).A0Z = z2;
        this.A00 = 0L;
        this.A02 = AnonymousClass000.A0y();
        this.A03 = handler;
        this.A01 = c021009i;
    }

    @Override // X.C0SG, X.C0S9
    public final void A0U(C0PM c0pm, C0SU[] c0suArr, long j, long j2) {
        super.A0U(c0pm, c0suArr, j, j2);
        this.A00 = j2;
    }

    @Override // X.C0SQ, X.C0SG
    public final void A0d(long j) {
        super.A0d(j);
        LinkedHashMap<Long, Long> linkedHashMap = this.A02;
        Long lValueOf = Long.valueOf(j);
        Long l = linkedHashMap.get(lValueOf);
        if (l != null) {
            j = l.longValue();
            linkedHashMap.remove(lValueOf);
        }
        C021009i c021009i = this.A01;
        if (c021009i != null) {
            InterfaceC011605g interfaceC011605g = c021009i.A00.A07;
            interfaceC011605g.getClass();
            final C011205b c011205bAIz = interfaceC011605g.AIz(j);
            if (c011205bAIz != null) {
                this.A03.post(new Runnable() { // from class: X.09E
                    public static final String __redex_internal_original_name = "LiveTraceMediaCodecVideoRenderer2$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C021009i c021009i2 = this.A01;
                        C011205b c011205b = c011205bAIz;
                        C05R c05r = c021009i2.A00.A0H;
                        c05r.getClass();
                        c05r.A02(c011205b);
                    }
                });
            }
        }
    }

    @Override // X.C0SQ, X.C0SG
    public final void A0h(C06600Rj c06600Rj) {
        LinkedHashMap<Long, Long> linkedHashMap = this.A02;
        long j = c06600Rj.A00;
        AnonymousClass001.A1E(Long.valueOf(j), linkedHashMap, j - this.A00);
        while (linkedHashMap.size() > 1000 && !linkedHashMap.isEmpty()) {
            linkedHashMap.remove(AnonymousClass001.A0x(AnonymousClass001.A0u(linkedHashMap)).getKey());
        }
        super.A0h(c06600Rj);
    }
}
