package X;

import android.net.Uri;
import com.facebook.common.time.RealtimeSinceBootClock;

/* renamed from: X.0vt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12110vt implements InterfaceC146613t {
    public Object A00;
    public final String A01;
    public final int A02;
    public final InterfaceC146613t A03;
    public final C11120rv A04;
    public final C10870rT A05;
    public final C10860rS A06;
    public final String A07;

    public C12110vt(InterfaceC146613t interfaceC146613t, C11120rv c11120rv, C10870rT c10870rT, C10860rS c10860rS, String str, String str2) {
        C0U5.A04(str, 1);
        C0U5.A04(c10860rS, 3);
        C0U5.A04(c11120rv, 4);
        this.A01 = str;
        this.A05 = c10870rT;
        this.A06 = c10860rS;
        this.A04 = c11120rv;
        this.A03 = interfaceC146613t;
        this.A07 = str2;
        Integer valueOf = Integer.valueOf(str.hashCode());
        Integer valueOf2 = Integer.valueOf(C06910gm.A09(c10870rT));
        Integer valueOf3 = Integer.valueOf(c10860rS.hashCode());
        int hashCode = valueOf == null ? 0 : valueOf.hashCode();
        int hashCode2 = valueOf2 == null ? 0 : valueOf2.hashCode();
        int hashCode3 = valueOf3 == null ? 0 : valueOf3.hashCode();
        int hashCode4 = c11120rv.hashCode();
        this.A02 = ((((((((((hashCode + 31) * 31) + hashCode2) * 31) + hashCode3) * 31) + hashCode4) * 31) + (interfaceC146613t == null ? 0 : interfaceC146613t.hashCode())) * 31) + (str2 == null ? 0 : str2.hashCode());
        RealtimeSinceBootClock.A00.now();
    }

    @Override // X.InterfaceC146613t
    public final boolean A1p(Uri uri) {
        C0U5.A04(uri, 0);
        String str = this.A01;
        String obj = uri.toString();
        C0U5.A01(obj);
        return C0vf.A01(str, obj, 0) >= 0;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C12110vt) {
                C12110vt c12110vt = (C12110vt) obj;
                if (!C0U5.A09(this.A01, c12110vt.A01) || !C0U5.A09(this.A05, c12110vt.A05) || !C0U5.A09(this.A06, c12110vt.A06) || !C0U5.A09(this.A04, c12110vt.A04) || !C0U5.A09(this.A03, c12110vt.A03) || !C0U5.A09(this.A07, c12110vt.A07)) {
                }
            }
            return false;
        }
        return true;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("BitmapMemoryCacheKey(sourceString=");
        A0h.append(this.A01);
        A0h.append(", resizeOptions=");
        A0h.append(this.A05);
        A0h.append(", rotationOptions=");
        A0h.append(this.A06);
        A0h.append(", imageDecodeOptions=");
        A0h.append(this.A04);
        A0h.append(", postprocessorCacheKey=");
        A0h.append(this.A03);
        A0h.append(", postprocessorName=");
        A0h.append(this.A07);
        return C06910gm.A0o(A0h, ')');
    }

    @Override // X.InterfaceC146613t
    public final String A41() {
        return this.A01;
    }

    public final int hashCode() {
        return this.A02;
    }
}
