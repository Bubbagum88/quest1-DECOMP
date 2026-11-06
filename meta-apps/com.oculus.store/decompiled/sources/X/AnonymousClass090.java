package X;

import android.content.Context;
import android.os.Handler;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2EventListener;
import java.util.LinkedHashMap;

/* renamed from: X.090, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass090 extends C0SR {
    public long A00;
    public final C021109j A01;
    public final LinkedHashMap<Long, Long> A02;
    public final Handler A03;

    public AnonymousClass090(Context context, Handler handler, C0QL c0ql, C0TY c0ty, C0DU c0du, C06810Sg c06810Sg, HeroExoPlayer2EventListener heroExoPlayer2EventListener, C021109j c021109j, C09R c09r, int i, int i2, int i3, int i4, long j, boolean z, boolean z2) {
        super(context, handler, null, c0ql, c0ty, c0du, c06810Sg, heroExoPlayer2EventListener, c09r, 30.0f, 0, i, i2, i3, i4, j, -1L, false, false);
        ((C0SR) this).A0b = z;
        ((C0SR) this).A0X = false;
        ((C0SR) this).A0c = z2;
        this.A00 = 0L;
        this.A02 = AnonymousClass000.A0y();
        this.A03 = handler;
        this.A01 = c021109j;
    }

    @Override // X.C0SR, X.C0SF, X.C0S9
    public final void A0U(C0PM c0pm, C0SU[] c0suArr, long j, long j2) {
        super.A0U(c0pm, c0suArr, j, j2);
        this.A00 = j2;
    }

    @Override // X.C0SR, X.C0SF
    public final void A0d(long j) {
        super.A0d(j);
        LinkedHashMap<Long, Long> linkedHashMap = this.A02;
        Long lValueOf = Long.valueOf(j);
        Long l = linkedHashMap.get(lValueOf);
        if (l != null) {
            j = l.longValue();
            linkedHashMap.remove(lValueOf);
        }
        C021109j c021109j = this.A01;
        if (c021109j != null) {
            InterfaceC011605g interfaceC011605g = c021109j.A00.A07;
            interfaceC011605g.getClass();
            final C011205b c011205bAIz = interfaceC011605g.AIz(j);
            if (c011205bAIz != null) {
                this.A03.post(new Runnable() { // from class: X.09F
                    public static final String __redex_internal_original_name = "LiveTraceMediaCodecVideoRenderer$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C021109j c021109j2 = this.A01;
                        C011205b c011205b = c011205bAIz;
                        C05R c05r = c021109j2.A00.A0H;
                        c05r.getClass();
                        c05r.A02(c011205b);
                    }
                });
            }
        }
    }

    @Override // X.C0SR, X.C0SF
    public final void A0f(C06600Rj c06600Rj) {
        LinkedHashMap<Long, Long> linkedHashMap = this.A02;
        long j = c06600Rj.A00;
        AnonymousClass001.A1E(Long.valueOf(j), linkedHashMap, j - this.A00);
        while (linkedHashMap.size() > 1000 && !linkedHashMap.isEmpty()) {
            linkedHashMap.remove(AnonymousClass001.A0x(AnonymousClass001.A0u(linkedHashMap)).getKey());
        }
        super.A0f(c06600Rj);
    }
}
