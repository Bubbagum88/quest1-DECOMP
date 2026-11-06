package X;

import android.net.Uri;
import androidx.media3.common.StreamKey;
import com.google.common.collect.ImmutableList;
import java.util.List;

/* renamed from: X.0L3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0L3 {
    public final long A00;
    public final Uri A01;
    public final C0LG A02;
    public final ImmutableList<C04980Kx> A03;
    public final Object A04;
    public final String A05;
    public final String A06;
    public final List<StreamKey> A07;

    @Deprecated
    public final List<C0L2> A08;

    /* JADX WARN: Multi-variable type inference failed */
    public C0L3(Uri uri, C0LG c0lg, ImmutableList immutableList, Object obj, String str, String str2, List list, long j) {
        this.A01 = uri;
        this.A06 = C0S4.A06(str);
        this.A02 = c0lg;
        this.A07 = list;
        this.A05 = str2;
        this.A03 = immutableList;
        ImmutableList.Builder builderA00 = ImmutableList.A00();
        for (int i = 0; i < immutableList.size(); i++) {
            C04980Kx c04980Kx = (C04980Kx) immutableList.get(i);
            Uri uri2 = c04980Kx.A02;
            String str3 = c04980Kx.A06;
            String str4 = c04980Kx.A05;
            int i2 = c04980Kx.A01;
            int i3 = c04980Kx.A00;
            builderA00.add((ImmutableList.Builder) new C0L2(uri2, c04980Kx.A03, c04980Kx.A04, str4, str3, i3, i2));
        }
        this.A08 = builderA00.build();
        this.A04 = obj;
        this.A00 = j;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0L3) {
                C0L3 c0l3 = (C0L3) obj;
                if (!this.A01.equals(c0l3.A01) || !AbstractC006402v.A00(this.A06, c0l3.A06) || !AbstractC006402v.A00(this.A02, c0l3.A02) || !this.A07.equals(c0l3.A07) || !AbstractC006402v.A00(this.A05, c0l3.A05) || !this.A03.equals(c0l3.A03) || !AbstractC006402v.A00(this.A04, c0l3.A04) || this.A00 != c0l3.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (int) (((AnonymousClass001.A0C(this.A03, (((((((AnonymousClass000.A05(this.A01) + AnonymousClass002.A0F(this.A06)) * 31) + AnonymousClass002.A0A(this.A02)) * 31 * 31) + this.A07.hashCode()) * 31) + AnonymousClass002.A0F(this.A05)) * 31) + AnonymousClass001.A0A(this.A04)) * 31) + this.A00);
    }
}
