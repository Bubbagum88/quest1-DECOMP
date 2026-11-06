package X;

import android.net.Uri;
import android.text.TextUtils;
import com.facebook.video.heroplayer.ipc.SubtitleConfiguration;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.08v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C019708v {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public long A04;
    public long A05;
    public Uri A06;
    public Uri A07;
    public Uri A08;
    public C08Z A09;
    public C02H A0A;
    public String A0B;
    public String A0C;
    public String A0D;
    public String A0E;
    public String A0F;
    public String A0G;
    public String A0H;
    public String A0I;
    public String A0J;
    public String A0K;
    public String A0L;
    public String A0M;
    public String A0N;
    public String A0O;
    public String A0P;
    public String A0Q;
    public List<SubtitleConfiguration> A0R;
    public List<String> A0S;
    public Map<String, String> A0T;
    public boolean A0U;
    public boolean A0V;
    public boolean A0W;
    public boolean A0X;
    public boolean A0Y;
    public boolean A0Z;
    public boolean A0a;
    public boolean A0b;
    public boolean A0c;
    public boolean A0d;
    public byte[] A0e;

    public C019708v(C019708v c019708v) {
        this.A03 = -1;
        this.A0P = null;
        this.A0J = null;
        this.A0L = null;
        this.A0I = null;
        this.A0K = null;
        this.A02 = 0;
        this.A0d = false;
        this.A06 = null;
        this.A0E = null;
        this.A0X = false;
        this.A08 = c019708v.A08;
        this.A0J = c019708v.A0J;
        this.A0P = c019708v.A0P;
        this.A0I = c019708v.A0I;
        this.A0L = c019708v.A0L;
        this.A0K = c019708v.A0K;
        this.A0Q = c019708v.A0Q;
        this.A0D = c019708v.A0D;
        this.A0O = c019708v.A0O;
        this.A0S = c019708v.A0S;
        this.A07 = c019708v.A07;
        this.A0F = c019708v.A0F;
        this.A0G = c019708v.A0G;
        this.A0H = c019708v.A0H;
        this.A0A = c019708v.A0A;
        this.A04 = c019708v.A04;
        this.A05 = c019708v.A05;
        this.A01 = c019708v.A01;
        this.A0Y = c019708v.A0Y;
        this.A0c = c019708v.A0c;
        this.A0N = c019708v.A0N;
        this.A0T = c019708v.A0T;
        this.A0a = c019708v.A0a;
        this.A0b = c019708v.A0b;
        this.A0U = c019708v.A0U;
        this.A0Z = c019708v.A0Z;
        this.A0V = c019708v.A0V;
        this.A0M = c019708v.A0M;
        this.A0W = c019708v.A0W;
        this.A09 = c019708v.A09;
        this.A0B = c019708v.A0B;
        this.A00 = c019708v.A00;
        this.A0C = c019708v.A0C;
        this.A0e = c019708v.A0e;
        this.A0R = c019708v.A0R;
        this.A03 = c019708v.A03;
        this.A02 = c019708v.A02;
        this.A0d = c019708v.A0d;
        this.A06 = c019708v.A06;
        this.A0E = c019708v.A0E;
        this.A0X = c019708v.A0X;
    }

    public static List<String> A00(String str, int i) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        if (str == null || str.length() <= i) {
            return arrayListA0t;
        }
        for (String str2 : TextUtils.split(str.substring(i), "/")) {
            String strDecode = Uri.decode(str2);
            if (strDecode.isEmpty()) {
                return null;
            }
            arrayListA0t.add(strDecode);
        }
        return arrayListA0t;
    }

    public static boolean A01(C019708v c019708v, String... strArr) {
        List<String> list = c019708v.A0S;
        if (list != null) {
            Iterator<String> it = list.iterator();
            while (it.hasNext()) {
                String strA0k = AnonymousClass001.A0k(it);
                if (strA0k != null) {
                    int i = 0;
                    while (!strA0k.startsWith(strArr[i])) {
                        i++;
                        if (i < 2) {
                        }
                    }
                    return true;
                }
            }
        } else {
            String str = c019708v.A0O;
            if (str != null) {
                int i2 = 0;
                while (!str.startsWith(strArr[i2])) {
                    i2++;
                    if (i2 >= 2) {
                        return false;
                    }
                }
                return true;
            }
            if (c019708v.A0D != null) {
                int i3 = 0;
                while (!c019708v.A0D.contains(AbstractC10410d4.A0G("codecs=\"", strArr[i3]))) {
                    i3++;
                    if (i3 < 2) {
                    }
                }
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Removed duplicated region for block: B:109:0x0181  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x00cb  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00f2  */
    /* JADX WARN: Removed duplicated region for block: B:68:0x00fc  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0105  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x0134  */
    /* JADX WARN: Removed duplicated region for block: B:87:0x013d  */
    /* JADX WARN: Type inference failed for: r1v13, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r1v16, types: [java.util.AbstractCollection, java.util.AbstractList, java.util.ArrayList] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.util.Pair<java.lang.Boolean, java.lang.String> A02() throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 408
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C019708v.A02():android.util.Pair");
    }

    public final C019708v A03() {
        if (!AnonymousClass000.A1X(this.A0A, C02H.MOQ) || this.A06 == null) {
            return null;
        }
        C019708v c019708v = new C019708v(this);
        c019708v.A0A = C02H.DASH_LIVE;
        c019708v.A08 = this.A06;
        c019708v.A0D = this.A0E;
        c019708v.A06 = null;
        c019708v.A0E = null;
        return c019708v;
    }

    public final String A04() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        String str = this.A0Q;
        if (str != null) {
            sbA0l.append("\n\tId: ");
            sbA0l.append(str);
        }
        Uri uri = this.A08;
        if (uri != null) {
            sbA0l.append("\n\tUri: ");
            sbA0l.append(C0IZ.A00(uri, true));
        }
        int i = this.A02;
        if (i != 0) {
            sbA0l.append("\n\tPinRoleFlags: ");
            sbA0l.append(i);
        }
        return sbA0l.toString();
    }

    public final boolean A05() {
        List<String> list = this.A0S;
        if (list != null) {
            for (int i = 0; i < list.toArray().length; i++) {
                if (!list.get(i).startsWith("av01")) {
                }
            }
        }
        String str = this.A0O;
        if (str != null) {
            return str.startsWith("av01");
        }
        String str2 = this.A0D;
        return str2 != null && str2.contains("codecs=\"av01");
    }

    public final boolean A06() {
        C02H c02h = this.A0A;
        return c02h == C02H.DASH_LIVE || c02h == C02H.MOQ;
    }

    public final boolean A07() {
        boolean zContains;
        List<String> list = this.A0S;
        if (list != null) {
            for (int i = 0; i < list.toArray().length; i++) {
                if (list.get(i).startsWith("vp9") || list.get(i).startsWith("vp09")) {
                    return true;
                }
            }
        }
        String str = this.A0O;
        if (str != null) {
            if (!str.startsWith("vp9")) {
                zContains = str.startsWith("vp09");
            }
            return true;
        }
        String str2 = this.A0D;
        if (str2 != null) {
            zContains = str2.contains("codecs=\"vp");
        }
        return zContains;
    }

    public final boolean equals(Object obj) {
        Uri uri;
        Uri uri2;
        String str;
        String str2;
        C08Z c08z;
        C08Z c08z2;
        boolean z;
        String str3;
        String str4;
        if (this != obj) {
            if (obj instanceof C019708v) {
                C019708v c019708v = (C019708v) obj;
                if (this.A0A != c019708v.A0A || (((uri = this.A08) != (uri2 = c019708v.A08) && (uri == null || !uri.equals(uri2))) || (((str = this.A0Q) != (str2 = c019708v.A0Q) && (str == null || !str.equals(str2))) || (((c08z = this.A09) != (c08z2 = c019708v.A09) && (c08z == null || !c08z.equals(c08z2))) || this.A02 != c019708v.A02 || this.A0d != c019708v.A0d || (z = this.A0X) != c019708v.A0X || (z && (str3 = this.A0D) != (str4 = c019708v.A0D) && (str3 == null || !str3.equals(str4))))))) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA05 = ((((((((AnonymousClass000.A05(this.A0A) + AnonymousClass002.A0G(this.A0Q)) * 31) + AnonymousClass002.A0B(this.A08)) * 31) + AnonymousClass002.A0B(this.A09)) * 31) + this.A02) * 31) + (this.A0d ? 1 : 0);
        if (!this.A0X) {
            return iA05;
        }
        int i = iA05 * 31;
        String str = this.A0D;
        return ((i + (str != null ? str.hashCode() : 0)) * 31) + 1;
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder("Type: ");
        sb.append(this.A0A);
        String str = this.A0Q;
        if (str != null) {
            sb.append("\n\tId: ");
            sb.append(str);
        }
        Uri uri = this.A08;
        if (uri != null) {
            sb.append("\n\tUri: ");
            sb.append(C0IZ.A00(uri, false));
        }
        String str2 = this.A0F;
        if (str2 != null) {
            sb.append("\n\tOrigin: ");
            sb.append(str2);
        }
        String str3 = this.A0G;
        if (str3 != null) {
            sb.append("\n\tSubOrigin: ");
            sb.append(str3);
        }
        String str4 = this.A0H;
        if (str4 != null) {
            sb.append("\n\tPrefetchOrigin: ");
            sb.append(str4);
        }
        sb.append("\n\tDashMPD: ");
        String str5 = this.A0D;
        sb.append(str5 == null ? "NULL" : Integer.valueOf(str5.length()));
        String str6 = this.A0O;
        if (str6 != null) {
            sb.append("\n\tCodec: ");
            sb.append(str6);
        }
        List<String> list = this.A0S;
        if (list != null) {
            sb.append("\n\tCodecs: ");
            sb.append(list);
        }
        Uri uri2 = this.A07;
        if (uri2 != null) {
            sb.append("\n\tSubtitle: ");
            sb.append(uri2);
        }
        sb.append("\n\tliveLatency: ");
        sb.append(this.A04);
        sb.append("\n\tliveLatencyTolerance: ");
        sb.append(this.A05);
        sb.append("\n\tisSpherical: ");
        sb.append(this.A0a);
        sb.append("\n\tisSponsored: ");
        sb.append(this.A0b);
        sb.append("\n\tisAdBreak: ");
        sb.append(this.A0U);
        sb.append("\n\tisLiveTraceEnabled: ");
        sb.append(this.A0Z);
        sb.append("\n\trenderMode: ");
        sb.append(this.A0M);
        sb.append("\n\tisBroadcast: ");
        sb.append(this.A0W);
        sb.append("\n\tcontentType: ");
        sb.append(this.A09);
        sb.append("\n\tpinRoleFlags: ");
        sb.append(this.A02);
        sb.append("\n\tisAudioDataListenerEnabled: ");
        sb.append(this.A0V);
        sb.append("\n\tliveViewerCount: ");
        sb.append(this.A00);
        return sb.toString();
    }

    /* JADX WARN: Failed to parse method signature: (Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;Landroid/net/Uri;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;LX/02H;JJIZZLjava/lang/String;ZZZZZLjava/util/Map<Ljava/lang/String;Ljava/lang/String;>;Ljava/lang/String;ZLX/08Z;Ljava/lang/String;ILjava/lang/String;[BLjava/util/List<Lcom/facebook/video/heroplayer/ipc/SubtitleConfiguration;>;I)V
    jadx.core.utils.exceptions.JadxRuntimeException: Arguments count limit reached: 24
    	at jadx.core.dex.nodes.parser.SignatureParser.consumeMethodArgs(SignatureParser.java:342)
    	at jadx.core.dex.visitors.SignatureProcessor.parseMethodSignature(SignatureProcessor.java:187)
    	at jadx.core.dex.visitors.SignatureProcessor.visit(SignatureProcessor.java:40)
     */
    public C019708v(Uri uri, C08Z c08z, C02H c02h, String str, String str2, String str3, String str4, String str5, String str6, Map map, int i, boolean z, boolean z2) {
        this.A03 = -1;
        this.A0P = null;
        this.A0J = null;
        this.A0L = null;
        this.A0I = null;
        this.A0K = null;
        this.A02 = 0;
        this.A0d = false;
        this.A06 = null;
        this.A0E = null;
        this.A0X = false;
        this.A08 = uri;
        String queryParameter = null;
        if (uri != null) {
            try {
                queryParameter = uri.getQueryParameter("bitrate");
            } catch (UnsupportedOperationException unused) {
            }
        }
        this.A0P = queryParameter;
        String queryParameter2 = null;
        if (uri != null) {
            try {
                queryParameter2 = uri.getQueryParameter("tag");
            } catch (UnsupportedOperationException unused2) {
            }
        }
        this.A0J = queryParameter2;
        this.A0Q = str;
        this.A0D = str2;
        this.A0O = null;
        this.A0S = null;
        this.A07 = null;
        this.A0F = str3;
        this.A0G = str4;
        this.A0H = str5 == null ? "" : str5;
        this.A0A = c02h;
        this.A04 = -1L;
        this.A05 = -1L;
        this.A01 = -1;
        this.A0Y = false;
        this.A0c = false;
        this.A0N = null;
        this.A0T = map;
        this.A0a = z;
        this.A0b = z2;
        this.A0U = false;
        this.A0Z = false;
        this.A0V = false;
        this.A0M = str6;
        this.A0W = false;
        this.A09 = c08z;
        this.A0B = null;
        this.A00 = -1;
        this.A0C = null;
        this.A0e = null;
        this.A0R = null;
        this.A03 = i;
    }
}
