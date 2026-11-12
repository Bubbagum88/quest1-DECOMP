package X;

import java.lang.ref.WeakReference;
import java.util.List;
import java.util.Map;

/* renamed from: X.0FB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0FB {
    public WeakReference<InterfaceC03620Fk> A00;
    public final C03610Fi A01;
    public final C010204r A03;
    public final C08Y A04;
    public final WeakReference<InterfaceC03620Fk> A06;
    public final boolean A07;
    public final C0FN A02 = new C0FN();
    public final Integer A05 = C1VU.A0B;

    /* JADX WARN: Incorrect types in method signature: (LX/04r;LX/08Y;ZLjava/lang/ref/WeakReference<LX/0Fk;>;LX/0Fi;)V */
    public C0FB(C03610Fi c03610Fi, C010204r c010204r, C08Y c08y, WeakReference weakReference, boolean z) {
        this.A03 = c010204r;
        this.A04 = c08y;
        this.A07 = z;
        this.A06 = weakReference;
        this.A01 = c03610Fi;
        this.A00 = weakReference;
    }

    public final C03550Fb A00() {
        C03550Fb c03550Fb = new C03550Fb();
        Map<String, Object> map = c03550Fb.A00;
        map.put("current_watching_module", "video");
        C010204r c010204r = this.A03;
        map.put("media_id", Long.valueOf(C08X.A00(c010204r.A03.A0Q)));
        map.put("tracking_type", C0FJ.ORGANIC.mValue);
        map.put("player_suborigin", c010204r.A03.A0G);
        map.put("player_origin", c010204r.A03.A0F);
        AnonymousClass001.A1G("video_play_reason", map, AnonymousClass002.A1I(this.A07 ? 1 : 0) ? 1 : 0);
        C08Y c08y = this.A04;
        String str = c08y.A07;
        if (str != null) {
            map.put("nav_chain", str);
        }
        List<String> list = c08y.A0F;
        if (list != null) {
            map.put("trackings", list);
        }
        return c03550Fb;
    }
}
