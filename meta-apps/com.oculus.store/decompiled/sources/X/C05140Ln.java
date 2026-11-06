package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Ln, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05140Ln {
    public float A00;
    public long A01;
    public long A02;
    public long A03;
    public long A04;
    public C0SU A05;
    public InbandTelemetryBweEstimate A06;
    public String A07;
    public String A08;
    public String A09;
    public String A0A;
    public String A0B;
    public String A0C;
    public String A0D;
    public boolean A0E;
    public boolean A0F;
    public final int A0G;
    public final long A0H;
    public final long A0I;
    public final long A0J;
    public final long A0K;
    public final C0SU A0L;
    public final C0SU A0M;
    public final C0SU A0N;
    public final String A0O;
    public final String A0P;
    public final StringBuilder A0Q;
    public final StringBuilder A0R;
    public final ArrayList<C0GG> A0S;
    public final List<C0GH> A0T;
    public final Map<String, C05180Lr> A0U;
    public final Map<String, C05180Lr> A0V;
    public final AtomicReference<String> A0W;
    public final AtomicReference<C0HA> A0X;
    public final boolean A0Y;
    public final C0SU[] A0Z;

    /* JADX WARN: Incorrect types in method signature: (JJJJLX/0SU;[LX/0SU;LX/0SU;LX/0SU;ILjava/util/List<+LX/0GH;>;Ljava/lang/String;Ljava/lang/String;ZLjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;F)V */
    public C05140Ln(C0SU c0su, C0SU c0su2, C0SU c0su3, String str, String str2, String str3, String str4, String str5, String str6, List list, C0SU[] c0suArr, float f, int i, long j, long j2, long j3, long j4, boolean z) {
        C12060fs.A0P(list, 9);
        this.A0L = c0su;
        this.A0Z = c0suArr;
        this.A0M = c0su2;
        this.A0N = c0su3;
        this.A0G = i;
        this.A0T = list;
        this.A0P = str;
        this.A0O = str2;
        this.A0Y = z;
        this.A0A = str3;
        this.A08 = str4;
        this.A09 = str5;
        this.A0D = str6;
        this.A00 = f;
        this.A0S = AnonymousClass000.A0t();
        this.A0Q = AnonymousClass000.A0l();
        this.A0R = AnonymousClass000.A0l();
        this.A0K = j3 / 1000;
        this.A0J = j4 / 1000;
        this.A0H = j2 / 1000;
        this.A0I = j / 1000;
        this.A0W = new AtomicReference<>();
        this.A0X = new AtomicReference<>();
        this.A0V = AnonymousClass000.A0w();
        this.A0U = AnonymousClass000.A0w();
    }

    public final void A00(String str, int i, long j, long j2, long j3, long j4) {
        if (str == null || str.length() == 0) {
            str = "default";
        }
        this.A0V.put(str, new C05180Lr(i, j, j2, j3, j4));
    }
}
