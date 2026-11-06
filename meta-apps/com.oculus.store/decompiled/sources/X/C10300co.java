package X;

import android.net.Uri;
import com.facebook.common.time.RealtimeSinceBootClock;

/* renamed from: X.0co, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C10300co implements InterfaceC37861qZ {
    public final String A00;
    public final int A01;
    public final InterfaceC37861qZ A02;
    public final AnonymousClass280 A03;
    public final C39671u6 A04;
    public final C40341vK A05;
    public final String A06;

    public C10300co(InterfaceC37861qZ interfaceC37861qZ, AnonymousClass280 anonymousClass280, C39671u6 c39671u6, C40341vK c40341vK, String str, String str2) {
        C12060fs.A0P(str, 0);
        C12060fs.A0P(c40341vK, 2);
        C12060fs.A0P(anonymousClass280, 3);
        this.A00 = str;
        this.A04 = c39671u6;
        this.A05 = c40341vK;
        this.A03 = anonymousClass280;
        this.A02 = interfaceC37861qZ;
        this.A06 = str2;
        int iHashCode = ((((((str.hashCode() * 31) + (c39671u6 != null ? c39671u6.hashCode() : 0)) * 31) + c40341vK.hashCode()) * 31) + this.A03.hashCode()) * 31;
        InterfaceC37861qZ interfaceC37861qZ2 = this.A02;
        int iHashCode2 = (iHashCode + (interfaceC37861qZ2 != null ? interfaceC37861qZ2.hashCode() : 0)) * 31;
        String str3 = this.A06;
        this.A01 = iHashCode2 + (str3 != null ? str3.hashCode() : 0);
        RealtimeSinceBootClock.A00.now();
    }

    @Override // X.InterfaceC37861qZ
    public final boolean A2y(Uri uri) {
        C12060fs.A0P(uri, 0);
        return AbstractC11310eY.A0C(this.A00, C12060fs.A0E(uri), false);
    }

    @Override // X.InterfaceC37861qZ
    public final String AAN() {
        return this.A00;
    }

    @Override // X.InterfaceC37861qZ
    public final boolean equals(Object obj) {
        if (this != obj) {
            if (getClass().equals(obj != null ? obj.getClass() : null)) {
                C12060fs.A0Y(obj, "null cannot be cast to non-null type com.facebook.imagepipeline.cache.BitmapMemoryCacheKey");
                C10300co c10300co = (C10300co) obj;
                if (!this.A00.equals(c10300co.A00) || !C12060fs.areEqual(this.A04, c10300co.A04) || !this.A05.equals(c10300co.A05) || !this.A03.equals(c10300co.A03) || !C12060fs.areEqual(this.A02, c10300co.A02) || !C12060fs.areEqual(this.A06, c10300co.A06)) {
                }
            }
            return false;
        }
        return true;
    }

    @Override // X.InterfaceC37861qZ
    public final int hashCode() {
        return this.A01;
    }

    public final String toString() {
        String str = this.A00;
        C39671u6 c39671u6 = this.A04;
        C40341vK c40341vK = this.A05;
        AnonymousClass280 anonymousClass280 = this.A03;
        InterfaceC37861qZ interfaceC37861qZ = this.A02;
        String str2 = this.A06;
        StringBuilder sbA0r = AnonymousClass001.A0r("BitmapMemoryCacheKey(sourceString=", str);
        sbA0r.append(", resizeOptions=");
        sbA0r.append(c39671u6);
        sbA0r.append(", rotationOptions=");
        sbA0r.append(c40341vK);
        sbA0r.append(", imageDecodeOptions=");
        sbA0r.append(anonymousClass280);
        sbA0r.append(", postprocessorCacheKey=");
        sbA0r.append(interfaceC37861qZ);
        sbA0r.append(", postprocessorName=");
        return AnonymousClass003.A0e(str2, sbA0r);
    }
}
