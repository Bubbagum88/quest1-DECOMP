package X;

import android.content.Context;
import android.net.Uri;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.io.InputStream;
import java.util.List;
import java.util.regex.Pattern;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserFactory;

/* renamed from: X.0I1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0I1 extends AbstractC04640Jp implements C0HL {
    public static final ThreadLocal<XmlPullParser> A02 = new ThreadLocal<>();
    public static final Pattern A03 = Pattern.compile("<MPD\\b[^>]*\\savailabilityEndTime=\"([^\"]+)\"");
    public static volatile XmlPullParserFactory A04;
    public final Context A00;
    public final HeroPlayerSetting A01;

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0011  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0I1(android.content.Context r9, com.facebook.video.heroplayer.setting.HeroPlayerSetting r10, java.lang.String r11, boolean r12) {
        /*
            r8 = this;
            boolean r3 = r10.allowOutOfBoundsAccessForPDash
            boolean r4 = r10.parseManifestIdentifier
            boolean r5 = r10.enableDashManifestPool
            int r2 = r10.dashManifestPoolSize
            X.05N r0 = r10.gen
            if (r0 == 0) goto L11
            boolean r0 = r0.should_log_manifest_debug_info
            r7 = 1
            if (r0 != 0) goto L12
        L11:
            r7 = 0
        L12:
            r0 = r8
            r1 = r11
            r6 = r12
            r0.<init>(r1, r2, r3, r4, r5, r6, r7)
            r8.A01 = r10
            r8.A00 = r9
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0I1.<init>(android.content.Context, com.facebook.video.heroplayer.setting.HeroPlayerSetting, java.lang.String, boolean):void");
    }

    public static long A00(String str, long j) {
        if (str == null) {
            return j;
        }
        String[] strArrSplit = str.split("-");
        if (strArrSplit.length == 2) {
            return Long.parseLong(strArrSplit[1]);
        }
        return -1L;
    }

    public static long A01(String str, XmlPullParser xmlPullParser, long j) throws NumberFormatException {
        String attributeValue = xmlPullParser.getAttributeValue(null, str);
        if (attributeValue != null) {
            j = -9223372036854775807L;
            try {
                long j2 = Long.parseLong(attributeValue);
                if (j2 > 0 && j2 <= 9223372036854775L) {
                    return j2;
                }
                try {
                    C18D.A01("HeroDashManifestParser", AbstractC10410d4.A0G("[AI] ", AbstractC10410d4.A0G("Invalid ", str)));
                    return -9223372036854775807L;
                } catch (Exception unused) {
                }
            } catch (NumberFormatException e) {
                C0I6.A01("HeroDashManifestParser", AbstractC10410d4.A0G("Failed to parse ", str), e);
                return -9223372036854775807L;
            }
        }
        return j;
    }

    /* JADX WARN: Incorrect types in method signature: (Lorg/xmlpull/v1/XmlPullParser;Ljava/util/List<LX/0Ju;>;LX/0I7;JJJJZZ)LX/0J8; */
    @Override // X.AbstractC04640Jp
    public final C0J8 A0Q(C0I7 c0i7, List list, XmlPullParser xmlPullParser, long j, long j2, long j3, long j4, boolean z, boolean z2) {
        String attributeValue = xmlPullParser.getAttributeValue(null, "FBHeadphoneRequirement");
        C0J8 c0j8A0Q = super.A0Q(c0i7, list, xmlPullParser, j, j2, j3, j4, z, z2);
        return (this.A01.gen.enable_audio_mas_selection && c0j8A0Q.A06 == 1) ? new C0J5(c0j8A0Q, attributeValue) : c0j8A0Q;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:106:0x01e9  */
    /* JADX WARN: Removed duplicated region for block: B:132:0x0268  */
    /* JADX WARN: Removed duplicated region for block: B:147:0x02b6  */
    /* JADX WARN: Removed duplicated region for block: B:148:0x02b8  */
    /* JADX WARN: Type inference failed for: r29v0, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r29v1, types: [java.util.Collection] */
    /* JADX WARN: Type inference failed for: r29v3 */
    /* JADX WARN: Type inference failed for: r29v4, types: [java.util.AbstractCollection, java.util.ArrayList] */
    @Override // X.AbstractC04640Jp
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0I8 A0S(X.C0I8 r61, org.xmlpull.v1.XmlPullParser r62) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 714
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0I1.A0S(X.0I8, org.xmlpull.v1.XmlPullParser):X.0I8");
    }

    @Override // X.InterfaceC05000Kz
    public final /* bridge */ /* synthetic */ C04470Iy AIV(Uri uri, InputStream inputStream) {
        return A0R(uri, inputStream);
    }

    public C0I1() {
        C019808w c019808w = new C019808w();
        c019808w.A0U = true;
        this(null, new HeroPlayerSetting(c019808w), null, false);
    }
}
