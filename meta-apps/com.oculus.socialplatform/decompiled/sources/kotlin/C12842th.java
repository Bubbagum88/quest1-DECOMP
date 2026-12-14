package kotlin;

import android.net.Uri;
import com.oculus.notifications.NotificationConstants;
import java.io.File;
import java.util.Arrays;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* renamed from: X.2th, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12842th {
    public int A00;

    @Nullable
    public File A01;
    public final int A02;
    public final Uri A03;
    public final C13172uT A04;
    public final EnumC13222uc A05;

    @Nullable
    public final C13212ub A06;
    public final C1xD A07;
    public final C2v0 A08;
    public final EnumC13352uq A09;
    public final boolean A0A;
    public final boolean A0B;
    public final boolean A0C;
    public final boolean A0D;
    public final boolean A0E;

    public final synchronized File A01() {
        File file;
        file = this.A01;
        if (file == null) {
            file = C1Ge.A0X(this.A03.getPath());
            this.A01 = file;
        }
        return file;
    }

    public final int hashCode() {
        return Arrays.hashCode(new Object[]{this.A08, this.A03, Boolean.valueOf(this.A0B), null, this.A05, this.A09, Integer.valueOf(this.A00), Boolean.valueOf(this.A0D), Boolean.valueOf(this.A0E), this.A04, null, this.A06, this.A07, null, null, 0, Boolean.valueOf(this.A0A)});
    }

    @Nullable
    public static C12842th A00(@Nullable String str) {
        Uri parse;
        if (str == null || str.length() == 0 || (parse = Uri.parse(str)) == null) {
            return null;
        }
        C12872tk c12872tk = new C12872tk();
        c12872tk.A00 = parse;
        return c12872tk.A00();
    }

    public final boolean equals(@Nullable Object obj) {
        if (!(obj instanceof C12842th)) {
            return false;
        }
        C12842th c12842th = (C12842th) obj;
        return this.A0B == c12842th.A0B && this.A0D == c12842th.A0D && this.A0E == c12842th.A0E && C0Nn.A01(this.A03, c12842th.A03) && C0Nn.A01(this.A08, c12842th.A08) && C0Nn.A01(this.A01, c12842th.A01) && C0Nn.A01(null, null) && C0Nn.A01(this.A04, c12842th.A04) && C0Nn.A01(this.A06, c12842th.A06) && C0Nn.A01(this.A05, c12842th.A05) && C0Nn.A01(this.A09, c12842th.A09) && C0Nn.A01(Integer.valueOf(this.A00), Integer.valueOf(c12842th.A00)) && C0Nn.A01(null, null) && C0Nn.A01(null, null) && C0Nn.A01(this.A07, c12842th.A07) && this.A0A == c12842th.A0A;
    }

    /* JADX WARN: Code restructure failed: missing block: B:31:0x00b4, code lost:
    
        if (r0 == false) goto L32;
     */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0043  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C12842th(kotlin.C12872tk r4) {
        /*
            Method dump skipped, instructions count: 265
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C12842th.<init>(X.2tk):void");
    }

    public final String toString() {
        C0Nm A00 = C0Nn.A00(this);
        C0Nm.A00(A00, this.A03, "uri");
        C0Nm.A00(A00, this.A08, "cacheChoice");
        C0Nm.A00(A00, this.A04, "decodeOptions");
        C0Nm.A00(A00, null, "postprocessor");
        C0Nm.A00(A00, this.A05, NotificationConstants.KEY_PRIORITY);
        C0Nm.A00(A00, this.A06, "resizeOptions");
        C0Nm.A00(A00, this.A07, "rotationOptions");
        C0Nm.A00(A00, null, "bytesRange");
        C0Nm.A00(A00, null, "resizingAllowedOverride");
        A00.A01("progressiveRenderingEnabled", this.A0C);
        A00.A01("localThumbnailPreviewsEnabled", this.A0B);
        A00.A01("loadThumbnailOnly", this.A0A);
        C0Nm.A00(A00, this.A09, "lowestPermittedRequestLevel");
        C1Ge.A13(A00, "cachesDisabled", this.A00);
        A00.A01("isDiskCacheEnabled", this.A0D);
        A00.A01("isMemoryCacheEnabled", this.A0E);
        C0Nm.A00(A00, null, "decodePrefetches");
        C1Ge.A13(A00, "delayMs", 0);
        return A00.toString();
    }
}
