package X;

import android.content.ContentResolver;
import android.net.Uri;
import com.facebook.hermes.intl.Constants;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.concurrent.Executor;
import kotlin.jvm.internal.KtLambdaShape0S0100000;

/* renamed from: X.12Y, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12Y {
    public Map A00;
    public Map A01;
    public Map A02;
    public final C12O A03;
    public final C13C A04;
    public final C13G A05;
    public final C11Y A06;
    public final C14B A07;
    public final C14B A08;
    public final C14B A09;
    public final C14B A0A;
    public final C14B A0B;
    public final C14B A0C;
    public final C14B A0D;
    public final C14B A0E;
    public final C14B A0F;
    public final C14B A0G;
    public final C14B A0H;
    public final C14B A0I;
    public final C14B A0J;
    public final C14B A0K;
    public final boolean A0L;
    public final ContentResolver A0M;
    public final C14B A0N;
    public final C14B A0O;
    public final C14B A0P;
    public final C14B A0Q;
    public final boolean A0R;

    public C12Y(ContentResolver contentResolver, C12O c12o, C13C c13c, C13G c13g, C11Y c11y, boolean z, boolean z2) {
        C0U5.A04(contentResolver, 1);
        C0U5.A04(c13c, 3);
        this.A0M = contentResolver;
        this.A03 = c12o;
        this.A04 = c13c;
        this.A0L = z;
        this.A05 = c13g;
        this.A0R = z2;
        this.A06 = c11y;
        this.A00 = new LinkedHashMap();
        this.A02 = new LinkedHashMap();
        this.A01 = new LinkedHashMap();
        KtLambdaShape0S0100000 ktLambdaShape0S0100000 = new KtLambdaShape0S0100000(this, 14);
        C0U5.A04(ktLambdaShape0S0100000, 0);
        this.A0Q = new C145713k(ktLambdaShape0S0100000);
        this.A0P = A05(this, 9);
        this.A0N = A05(this, 6);
        this.A0I = A05(this, 15);
        this.A09 = A05(this, 2);
        this.A0J = A05(this, 16);
        this.A0A = A05(this, 3);
        this.A0E = A05(this, 10);
        this.A08 = A05(this, 1);
        KtLambdaShape0S0100000 ktLambdaShape0S01000002 = new KtLambdaShape0S0100000(this, 0);
        C0U5.A04(ktLambdaShape0S01000002, 0);
        this.A07 = new C145713k(ktLambdaShape0S01000002);
        this.A0F = A05(this, 11);
        this.A0H = A05(this, 13);
        this.A0D = A05(this, 7);
        this.A0O = A05(this, 8);
        this.A0K = A05(this, 17);
        this.A0G = A05(this, 12);
        this.A0C = A05(this, 5);
        this.A0B = A05(this, 4);
    }

    public final InterfaceC147113y A06(InterfaceC147113y interfaceC147113y) {
        C0U5.A04(interfaceC147113y, 0);
        AnonymousClass148.A00();
        C12O c12o = this.A03;
        C0GH c0gh = c12o.A03;
        Executor executor = c12o.A0D.A01;
        C11x c11x = c12o.A0E;
        AnonymousClass145 anonymousClass145 = c12o.A0F;
        boolean z = c12o.A0H;
        return A00(this, new C141611q(C0GB.A00, c0gh, c12o.A0C, c11x, anonymousClass145, interfaceC147113y, executor, z));
    }

    public static final InterfaceC147113y A00(C12Y c12y, InterfaceC147113y interfaceC147113y) {
        C12O c12o = c12y.A03;
        final InterfaceC141811t interfaceC141811t = c12o.A0A;
        final C12120vu c12120vu = c12o.A09;
        final C13E c13e = new C13E(new C142412a(c12120vu, new C12T(c12120vu, interfaceC141811t, interfaceC147113y)), c12y.A05);
        return new C12T(c12120vu, interfaceC141811t, c13e) { // from class: X.137
        };
    }

    public static final InterfaceC147113y A01(C12Y c12y, InterfaceC147113y interfaceC147113y) {
        C12O c12o = c12y.A03;
        Executor executor = c12o.A0D.A02;
        return A03(c12y, interfaceC147113y, new InterfaceC146913w[]{new C12E(c12o.A00, c12o.A0G, executor)});
    }

    public static final InterfaceC147113y A02(C12Y c12y, final InterfaceC147113y interfaceC147113y) {
        if (c12y.A0R) {
            AnonymousClass148.A00();
            C12O c12o = c12y.A03;
            final C144312t c144312t = c12o.A07;
            final C144312t c144312t2 = c12o.A08;
            final C12120vu c12120vu = c12o.A09;
            interfaceC147113y = new C144612w(c144312t, c144312t2, c12120vu, new InterfaceC147113y(c144312t, c144312t2, c12120vu, interfaceC147113y) { // from class: X.12z
                public final C144312t A00;
                public final C144312t A01;
                public final C12120vu A02;
                public final InterfaceC147113y A03;

                @Override // X.InterfaceC147113y
                public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
                    AnonymousClass124 anonymousClass1242 = anonymousClass124;
                    if (c13l.A06.getValue() >= C13B.DISK_CACHE.getValue()) {
                        c13l.A07("disk", "nil-result_write");
                        anonymousClass124.A07(null, 1);
                    } else {
                        if ((c13l.A07.A00 & 32) == 0) {
                            anonymousClass1242 = new C143412k(this.A00, this.A01, this.A02, anonymousClass1242, c13l);
                        }
                        this.A03.A6l(anonymousClass1242, c13l);
                    }
                }

                {
                    this.A00 = c144312t;
                    this.A01 = c144312t2;
                    this.A02 = c12120vu;
                    this.A03 = interfaceC147113y;
                }
            });
        }
        C12O c12o2 = c12y.A03;
        final InterfaceC141811t interfaceC141811t = c12o2.A0B;
        final C12120vu c12120vu2 = c12o2.A09;
        return new C13N(c12120vu2, new InterfaceC147113y(c12120vu2, interfaceC141811t, interfaceC147113y) { // from class: X.12U
            public final C12120vu A00;
            public final InterfaceC141811t A01;
            public final InterfaceC147113y A02;

            @Override // X.InterfaceC147113y
            public final void A6l(AnonymousClass124 anonymousClass124, C13L c13l) {
                try {
                    AnonymousClass148.A00();
                    C13J c13j = c13l.A05;
                    c13j.A5z(c13l, "EncodedMemoryCacheProducer");
                    C143512l c143512l = c13l.A07;
                    C11160rz c11160rz = new C11160rz(c143512l.A03.toString());
                    int i = c143512l.A00;
                    AbstractC11280sE A2Z = AnonymousClass000.A1Q(i & 4) ? this.A01.A2Z(c11160rz) : null;
                    try {
                        if (A2Z != null) {
                            C11Z c11z = new C11Z(A2Z);
                            try {
                                c13j.A5x(c13l, "EncodedMemoryCacheProducer", c13j.A79(c13l, "EncodedMemoryCacheProducer") ? C0G0.A00("cached_value_found", "true") : null);
                                c13j.A6Z(c13l, "EncodedMemoryCacheProducer", true);
                                c13l.A07("memory_encoded", "default");
                                anonymousClass124.A06(1.0f);
                                anonymousClass124.A07(c11z, 1);
                                c11z.close();
                            } catch (Throwable th) {
                                c11z.close();
                                throw th;
                            }
                        } else if (c13l.A06.getValue() >= C13B.ENCODED_MEMORY_CACHE.getValue()) {
                            c13j.A5x(c13l, "EncodedMemoryCacheProducer", c13j.A79(c13l, "EncodedMemoryCacheProducer") ? C0G0.A00("cached_value_found", Constants.CASEFIRST_FALSE) : null);
                            c13j.A6Z(c13l, "EncodedMemoryCacheProducer", false);
                            c13l.A07("memory_encoded", "nil-result");
                            anonymousClass124.A07(null, 1);
                        } else {
                            AnonymousClass123 anonymousClass123 = new AnonymousClass123(c11160rz, this.A01, anonymousClass124, AnonymousClass000.A1Q(i & 8));
                            c13j.A5x(c13l, "EncodedMemoryCacheProducer", c13j.A79(c13l, "EncodedMemoryCacheProducer") ? C0G0.A00("cached_value_found", Constants.CASEFIRST_FALSE) : null);
                            this.A02.A6l(anonymousClass123, c13l);
                        }
                    } finally {
                        AbstractC11280sE.A02(A2Z);
                    }
                } finally {
                    AnonymousClass148.A00();
                }
            }

            {
                this.A01 = interfaceC141811t;
                this.A00 = c12120vu2;
                this.A02 = interfaceC147113y;
            }
        }) { // from class: X.12Z
            public final C12120vu A00;

            {
                super(r4, "EncodedCacheKeyMultiplexProducer", "multiplex_enc_cnt");
                this.A00 = c12120vu2;
            }
        };
    }

    public static C145713k A05(C12Y c12y, int i) {
        return new C145713k(new KtLambdaShape0S0100000(c12y, i));
    }

    public static final InterfaceC147113y A03(C12Y c12y, InterfaceC147113y interfaceC147113y, InterfaceC146913w[] interfaceC146913wArr) {
        C13Y c13y = new C13Y(A02(c12y, interfaceC147113y));
        C12O c12o = c12y.A03;
        C11Y c11y = c12y.A06;
        return c12y.A06(new C13V(c12o.A01(new C143012g(interfaceC146913wArr), c11y, true), new C142812e(c12o.A01(c13y, c11y, true), c12o.A0D.A03)));
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static final InterfaceC147113y A04(C12Y c12y, C143512l c143512l) {
        C14B c14b;
        AnonymousClass148.A00();
        Uri uri = c143512l.A03;
        if (uri == null) {
            throw AnonymousClass000.A0G("Uri is null.");
        }
        int i = c143512l.A02;
        if (i != 0) {
            switch (i) {
                case 2:
                    c14b = c12y.A0H;
                    break;
                case 3:
                    c14b = c12y.A0F;
                    break;
                case 4:
                    String type = c12y.A0M.getType(uri);
                    if (type == null || !type.startsWith("video/")) {
                        c14b = c12y.A0D;
                        break;
                    }
                    c14b = c12y.A0H;
                    break;
                case 5:
                    c14b = c12y.A0C;
                    break;
                case 6:
                    c14b = c12y.A0G;
                    break;
                case 7:
                    c14b = c12y.A0B;
                    break;
                case 8:
                    c14b = c12y.A0K;
                    break;
                default:
                    String obj = uri.toString();
                    C0U5.A01(obj);
                    if (obj.length() > 30) {
                        obj = C000200j.A0E(C06920gn.A0V(obj, 0, 30), "...");
                    }
                    throw AnonymousClass000.A0E(C000200j.A0E("Unsupported uri scheme! Uri is: ", obj));
            }
        } else {
            c14b = c12y.A0I;
        }
        return (InterfaceC147113y) c14b.getValue();
    }
}
