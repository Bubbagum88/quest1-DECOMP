package X;

import android.net.Uri;
import android.os.Build;
import java.io.File;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.27t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C437627t {
    public int A00;
    public File A01;
    public final int A02;
    public final int A03;
    public final Uri A04;
    public final C12130g1 A05;
    public final AnonymousClass280 A06;
    public final C07E A07;
    public final C39671u6 A08;
    public final C40341vK A09;
    public final EnumC40471vX A0A;
    public final InterfaceC44562Bb A0B;
    public final EnumC40981wO A0C;
    public final EnumC40811w7 A0D;
    public final InterfaceC40841wA A0E;
    public final Boolean A0F;
    public final Boolean A0G;
    public final Boolean A0H;
    public final String A0I;
    public final String A0J;
    public final Map A0K;
    public final boolean A0L;
    public final boolean A0M;
    public final boolean A0N;
    public final boolean A0O;
    public final boolean A0P;
    public final boolean A0Q;

    /* JADX WARN: Removed duplicated region for block: B:35:0x00bf  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00e8  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C437627t(X.C437727u r5) {
        /*
            Method dump skipped, instructions count: 311
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C437627t.<init>(X.27u):void");
    }

    public final synchronized File A00() {
        File fileA0S;
        fileA0S = this.A01;
        if (fileA0S == null) {
            Uri uri = this.A04;
            uri.getPath().getClass();
            fileA0S = AnonymousClass000.A0S(uri.getPath());
            this.A01 = fileA0S;
        }
        return fileA0S;
    }

    public final boolean A01() {
        return Build.VERSION.SDK_INT >= 29 && this.A0Q;
    }

    public final boolean equals(Object obj) {
        if (!(obj instanceof C437627t)) {
            return false;
        }
        C437627t c437627t = (C437627t) obj;
        if (this.A0L != c437627t.A0L || this.A0O != c437627t.A0O || this.A0P != c437627t.A0P || !C2BI.A00(this.A04, c437627t.A04) || !C2BI.A00(this.A0C, c437627t.A0C) || !C2BI.A00(this.A0J, c437627t.A0J) || !C2BI.A00(this.A0I, c437627t.A0I) || !C2BI.A00(this.A01, c437627t.A01) || !C2BI.A00(this.A05, c437627t.A05) || !C2BI.A00(this.A06, c437627t.A06) || !C2BI.A00(this.A08, c437627t.A08) || !C2BI.A00(this.A07, c437627t.A07) || !C2BI.A00(this.A0D, c437627t.A0D) || !C2BI.A00(Integer.valueOf(this.A00), Integer.valueOf(c437627t.A00)) || !C2BI.A00(this.A0F, c437627t.A0F) || !C2BI.A00(this.A0H, c437627t.A0H) || !C2BI.A00(this.A0A, c437627t.A0A) || !C2BI.A00(this.A09, c437627t.A09) || this.A0Q != c437627t.A0Q || this.A0G != c437627t.A0G) {
            return false;
        }
        InterfaceC40841wA interfaceC40841wA = this.A0E;
        InterfaceC37861qZ interfaceC37861qZA8t = interfaceC40841wA != null ? interfaceC40841wA.A8t() : null;
        InterfaceC40841wA interfaceC40841wA2 = c437627t.A0E;
        if (!C2BI.A00(interfaceC37861qZA8t, interfaceC40841wA2 != null ? interfaceC40841wA2.A8t() : null)) {
            return false;
        }
        Map map = this.A0K;
        Map map2 = c437627t.A0K;
        if (map != map2) {
            if (map2 != null) {
                Iterator itA10 = AnonymousClass002.A10(map2);
                if (itA10.hasNext()) {
                    AnonymousClass001.A0x(itA10).getKey();
                    throw AnonymousClass000.A0a("getAffectsEquality");
                }
            }
            if (map != null) {
                Iterator itA102 = AnonymousClass002.A10(map);
                if (itA102.hasNext()) {
                    AnonymousClass001.A0x(itA102).getKey();
                    throw AnonymousClass000.A0a("getAffectsEquality");
                }
            }
        }
        return this.A02 == c437627t.A02;
    }

    public final int hashCode() {
        InterfaceC40841wA interfaceC40841wA = this.A0E;
        int iA06 = (AnonymousClass000.A06(Boolean.valueOf(this.A0Q), AnonymousClass000.A06(Integer.valueOf(this.A02), ((((((((((((((((AnonymousClass000.A06(Boolean.valueOf(this.A0P), AnonymousClass000.A06(Boolean.valueOf(this.A0O), AnonymousClass000.A06(Integer.valueOf(this.A00), ((((((AnonymousClass000.A06(Boolean.valueOf(this.A0L), ((AnonymousClass002.A0B(this.A0C) * 31) + AnonymousClass002.A0B(this.A04)) * 31) * 31) + AnonymousClass002.A0B(this.A05)) * 31) + AnonymousClass002.A0B(this.A07)) * 31) + AnonymousClass002.A0B(this.A0D)) * 31) * 31) * 31) * 31) + AnonymousClass002.A0B(this.A06)) * 31) + AnonymousClass002.A0B(this.A0F)) * 31) + AnonymousClass002.A0B(this.A08)) * 31) + AnonymousClass002.A0B(this.A09)) * 31) + AnonymousClass002.A0B(interfaceC40841wA != null ? interfaceC40841wA.A8t() : null)) * 31) + AnonymousClass002.A0B(this.A0H)) * 31) + AnonymousClass002.A0B(this.A0A)) * 31) + AnonymousClass002.A0B(this.A0I)) * 31) * 31) * 31) + AnonymousClass002.A0B(this.A0G);
        Map map = this.A0K;
        if (map != null) {
            Iterator itA10 = AnonymousClass002.A10(map);
            if (itA10.hasNext()) {
                AnonymousClass001.A0x(itA10).getKey();
                throw AnonymousClass000.A0a("getAffectsEquality");
            }
        }
        return iA06;
    }

    public final String toString() {
        C28F c28f = new C28F(AnonymousClass000.A0g(this));
        C28F.A00(c28f, this.A04, "uri");
        C28F.A00(c28f, this.A0C, "cacheChoice");
        C28F.A00(c28f, this.A06, "decodeOptions");
        C28F.A00(c28f, this.A0E, "postprocessor");
        C28F.A00(c28f, this.A07, "priority");
        C28F.A00(c28f, this.A08, "resizeOptions");
        C28F.A00(c28f, this.A09, "rotationOptions");
        C28F.A00(c28f, this.A05, "bytesRange");
        C28F.A00(c28f, this.A0H, "resizingAllowedOverride");
        C28F.A00(c28f, this.A0A, "downsampleOverride");
        c28f.A02("progressiveRenderingEnabled", this.A0M);
        c28f.A02("localThumbnailPreviewsEnabled", this.A0L);
        c28f.A02("loadThumbnailOnly", this.A0Q);
        C28F.A00(c28f, this.A0D, "lowestPermittedRequestLevel");
        C28F.A01(c28f, "cachesDisabled", this.A00);
        c28f.A02("isDiskCacheEnabled", this.A0O);
        c28f.A02("isMemoryCacheEnabled", this.A0P);
        C28F.A00(c28f, this.A0F, "decodePrefetches");
        C28F.A00(c28f, this.A0I, "customCacheKey");
        C28F.A01(c28f, "delayMs", this.A02);
        C28F.A00(c28f, this.A0G, "isFirstFrameThumbnailEnabled");
        C28F.A00(c28f, this.A0K, "extras");
        return c28f.toString();
    }
}
