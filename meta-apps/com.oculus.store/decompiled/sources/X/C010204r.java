package X;

import com.facebook.video.heroplayer.ipc.AudioFocusLossSettings;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.List;

/* renamed from: X.04r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C010204r implements Cloneable {
    public int A00;
    public C03T A02;
    public C019708v A03;
    public String A04;
    public String A05;
    public boolean A07;
    public boolean A08;
    public final int A09;
    public final int A0A;
    public final C0D4 A0B;
    public final AudioFocusLossSettings A0C;
    public final C010304s A0D;
    public final List<C07M> A0E;
    public final List A0F;
    public final List A0G;
    public final boolean A0H;
    public int A01 = 0;
    public boolean A06 = false;

    public C010204r(C0D4 c0d4, AudioFocusLossSettings audioFocusLossSettings, C03T c03t, C010304s c010304s, C019708v c019708v, String str, String str2, List list, List list2, List list3, int i, int i2, int i3, boolean z, boolean z2, boolean z3) {
        this.A03 = c019708v;
        this.A04 = str;
        this.A02 = c03t;
        this.A08 = z;
        this.A00 = i;
        this.A0A = i2;
        this.A09 = i3;
        this.A0D = c010304s;
        this.A05 = str2;
        this.A0C = audioFocusLossSettings;
        this.A0G = list;
        this.A0E = list2;
        this.A0B = c0d4;
        this.A07 = z2;
        this.A0F = list3;
        this.A0H = z3;
    }

    public static String A00(C010204r c010204r, HeroPlayerSetting heroPlayerSetting) {
        C05N c05n = heroPlayerSetting.gen;
        if (c05n.use_video_play_request_as_preload_key) {
            return String.valueOf(c010204r.hashCode());
        }
        boolean z = c05n.use_video_source_as_preload_key;
        C019708v c019708v = c010204r.A03;
        return z ? c019708v.A04() : c019708v.A0Q;
    }

    public final C010204r A01(C019708v c019708v) {
        try {
            C010204r c010204r = (C010204r) super.clone();
            c010204r.A03 = c019708v;
            return c010204r;
        } catch (CloneNotSupportedException e) {
            throw new AssertionError(e);
        }
    }

    public final boolean A02() {
        return AnonymousClass000.A1X(this.A03.A0A, C02H.MOQ);
    }

    public final boolean equals(Object obj) {
        C019708v c019708v = this.A03;
        if (c019708v.A0Q == null || !(obj instanceof C010204r)) {
            return false;
        }
        C010204r c010204r = (C010204r) obj;
        return c019708v.equals(c010204r.A03) && this.A0A == c010204r.A0A && this.A09 == c010204r.A09;
    }

    public final int hashCode() {
        return ((((AnonymousClass000.A05(this.A03) + this.A0A) * 31) - 1) * 31) + this.A09;
    }
}
