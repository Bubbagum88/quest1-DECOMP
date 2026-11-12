package X;

import android.net.Uri;
import android.os.SystemClock;
import com.facebook.tigon.iface.TigonRequest;
import java.io.IOException;
import java.io.InputStream;
import java.net.HttpURLConnection;
import java.util.Arrays;
import java.util.regex.Pattern;

/* renamed from: X.1vB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40261vB implements InterfaceC39771uH<C39501tl> {
    public final C39921uX A00;
    public final C39651u3 A01;
    public final AbstractC40291vF A02;

    public C40261vB(C39921uX c39921uX, C39651u3 c39651u3, AbstractC40291vF abstractC40291vF) {
        this.A01 = c39651u3;
        this.A00 = c39921uX;
        this.A02 = abstractC40291vF;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1uU;ILX/0g1;LX/1wI<LX/1tl;>;LX/1vP;Ljava/lang/String;)V */
    public static void A00(C12130g1 c12130g1, C39891uU c39891uU, InterfaceC40921wI interfaceC40921wI, InterfaceC40391vP interfaceC40391vP, String str, int i) throws Throwable {
        C39501tl c39501tl;
        C40091uu c40091uuA00 = AbstractC40081ut.A00(c39891uU.A00());
        try {
            c39501tl = new C39501tl(c40091uuA00);
        } catch (Throwable th) {
            th = th;
        }
        try {
            c39501tl.A08 = c12130g1;
            c39501tl.AJA("smart_query", str);
            C39501tl.A02(c39501tl);
            interfaceC40391vP.AJA("encoded_size", Integer.valueOf(c39501tl.A05()));
            C39501tl.A03(c39501tl);
            interfaceC40391vP.AJA("encoded_width", Integer.valueOf(c39501tl.A05));
            C39501tl.A03(c39501tl);
            interfaceC40391vP.AJA("encoded_height", Integer.valueOf(c39501tl.A01));
            interfaceC40391vP.AJA("smart_query", str);
            interfaceC40921wI.AFW(c39501tl, i);
            c39501tl.close();
            c40091uuA00.close();
        } catch (Throwable th2) {
            th = th2;
            c39501tl.close();
            c40091uuA00.close();
            throw th;
        }
    }

    @Override // X.InterfaceC39771uH
    public final void AIw(InterfaceC40921wI<C39501tl> interfaceC40921wI, InterfaceC40391vP interfaceC40391vP) {
        C1U1 c1lc;
        ((C437827v) interfaceC40391vP).A05.AGN(interfaceC40391vP, "NetworkFetchProducer");
        AbstractC40291vF abstractC40291vF = this.A02;
        boolean z = abstractC40291vF instanceof C25901Ln;
        if (z) {
            c1lc = new C25951Ls(interfaceC40921wI, interfaceC40391vP);
        } else {
            C12060fs.A0T(interfaceC40921wI, interfaceC40391vP);
            c1lc = new C1LC(interfaceC40921wI, interfaceC40391vP);
        }
        final C40231v8 c40231v8 = new C40231v8(c1lc, this);
        if (z) {
            final C25901Ln c25901Ln = (C25901Ln) abstractC40291vF;
            final C25951Ls c25951Ls = (C25951Ls) c1lc;
            c25951Ls.A02 = c25901Ln.A01.now();
            c25951Ls.A04.A1b(new C25921Lp(c25901Ln, c40231v8, c25901Ln.A02.submit(new Runnable() { // from class: X.1Lo
                public static final String __redex_internal_original_name = "HttpUrlConnectionNetworkFetcher$1";

                @Override // java.lang.Runnable
                public final void run() throws IOException {
                    HttpURLConnection httpURLConnectionA00;
                    C25901Ln c25901Ln2 = c25901Ln;
                    C25951Ls c25951Ls2 = c25951Ls;
                    InterfaceC25941Lr interfaceC25941Lr = c40231v8;
                    InputStream inputStream = null;
                    try {
                        try {
                            Uri uri = ((C437827v) c25951Ls2.A04).A07.A04;
                            C12060fs.A0L(uri);
                            httpURLConnectionA00 = C25901Ln.A00(uri, c25901Ln2, 5);
                            try {
                                c25951Ls2.A01 = c25901Ln2.A01.now();
                            } catch (IOException e) {
                                e = e;
                                interfaceC25941Lr.AES(e);
                                if (inputStream != null) {
                                    try {
                                        inputStream.close();
                                    } catch (IOException unused) {
                                    }
                                }
                                if (httpURLConnectionA00 == null) {
                                    return;
                                }
                                httpURLConnectionA00.disconnect();
                            }
                        } finally {
                        }
                    } catch (IOException e2) {
                        e = e2;
                        httpURLConnectionA00 = null;
                    } catch (Throwable th) {
                        throw th;
                    }
                    if (httpURLConnectionA00 != null) {
                        inputStream = httpURLConnectionA00.getInputStream();
                        interfaceC25941Lr.AGn(inputStream, -1);
                        if (inputStream != null) {
                            try {
                                inputStream.close();
                            } catch (IOException unused2) {
                            }
                        }
                        httpURLConnectionA00.disconnect();
                    }
                }
            })));
            return;
        }
        final C25891Lm c25891Lm = (C25891Lm) abstractC40291vF;
        final C1LC c1lc2 = (C1LC) c1lc;
        boolean zA0c = C12060fs.A0c(c1lc2, c40231v8);
        c1lc2.A02 = SystemClock.elapsedRealtime();
        InterfaceC40391vP interfaceC40391vP2 = c1lc2.A04;
        C437627t c437627t = ((C437827v) interfaceC40391vP2).A07;
        Uri uri = c437627t.A04;
        C12060fs.A0L(uri);
        try {
            C1K0 c1k0 = new C1K0();
            c1k0.A02(uri.toString());
            c1k0.A03(TigonRequest.GET, null);
            C26161Mn c26161Mn = c25891Lm.A01;
            if (c26161Mn != null) {
                String string = c26161Mn.toString();
                if (string.isEmpty()) {
                    c1k0.A02.A02("Cache-Control");
                } else {
                    c1k0.A02.A05("Cache-Control", string);
                }
            }
            C12130g1 c12130g1 = c437627t.A05;
            if (c12130g1 != null) {
                int i = c12130g1.A00;
                String strValueOf = i == Integer.MAX_VALUE ? "" : String.valueOf(i);
                int i2 = c12130g1.A01;
                c1k0.A02.A03("Range", String.format(null, "bytes=%s-%s", Arrays.copyOf(new Object[]{strValueOf, i2 == Integer.MAX_VALUE ? "" : String.valueOf(i2)}, 2)));
            }
            C1M4 c1m4A00 = C1M4.A00(c25891Lm.A02, c1k0.A01(), zA0c);
            interfaceC40391vP2.A1b(new C52172fO(c25891Lm, zA0c ? 1 : 0, c1m4A00));
            c1m4A00.A03(new C1OE() { // from class: X.1LA
                @Override // X.C1OE
                public final void AEV(IOException iOException, C1M4 c1m4) {
                    C12060fs.A0P(c1m4, 0);
                    C12060fs.A0P(iOException, 1);
                    C25891Lm.A00(c40231v8, iOException, c1m4);
                }

                @Override // X.C1OE
                public final void AGo(C1M4 c1m4, C1MK c1mk) {
                    Integer numValueOf;
                    C12060fs.A0P(c1m4, 0);
                    C12060fs.A0P(c1mk, 1);
                    C1LC c1lc3 = c1lc2;
                    c1lc3.A01 = SystemClock.elapsedRealtime();
                    C1K6 c1k6 = c1mk.A0B;
                    if (c1k6 == null) {
                        StringBuilder sb = new StringBuilder("Response body null: ");
                        sb.append(c1mk);
                        String string2 = sb.toString();
                        C1MK c1mk2 = c1mk.A09;
                        C1K1 c1k1 = null;
                        if (c1mk2 != null) {
                            numValueOf = Integer.valueOf(c1mk2.A00);
                            c1k1 = c1mk2.A05;
                        } else {
                            numValueOf = null;
                        }
                        C25891Lm.A00(c40231v8, new IOException(string2, new C1LB(numValueOf, c1k1)), c1m4);
                        return;
                    }
                    InterfaceC25941Lr interfaceC25941Lr = c40231v8;
                    Integer numValueOf2 = null;
                    try {
                        try {
                            if (c1mk.A02()) {
                                String strA00 = c1mk.A00("Content-Range", null);
                                if (strA00 != null) {
                                    try {
                                        Pattern value = C12130g1.A02.getValue();
                                        C12060fs.A0L(value);
                                        String[] strArrSplit = value.split(strA00);
                                        AbstractC28951ad.A01(Boolean.valueOf(strArrSplit.length == 4));
                                        AbstractC28951ad.A01(Boolean.valueOf("bytes".equals(strArrSplit[0])));
                                        String str = strArrSplit[1];
                                        if (str == null) {
                                            C12060fs.A0Z("ARRAY_ELEMENT");
                                            throw C008403u.createAndThrow();
                                        }
                                        int i3 = Integer.parseInt(str);
                                        String str2 = strArrSplit[2];
                                        if (str2 == null) {
                                            C12060fs.A0Z("ARRAY_ELEMENT");
                                            throw C008403u.createAndThrow();
                                        }
                                        int i4 = Integer.parseInt(str2);
                                        String str3 = strArrSplit[3];
                                        if (str3 == null) {
                                            C12060fs.A0Z("ARRAY_ELEMENT");
                                            throw C008403u.createAndThrow();
                                        }
                                        int i5 = Integer.parseInt(str3);
                                        AbstractC28951ad.A01(Boolean.valueOf(i4 > i3));
                                        AbstractC28951ad.A01(Boolean.valueOf(i5 > i4));
                                        C12130g1 c12130g12 = i4 < i5 - 1 ? new C12130g1(i3, i4) : new C12130g1(i3, Integer.MAX_VALUE);
                                        if (c12130g12.A00 != 0 || c12130g12.A01 != Integer.MAX_VALUE) {
                                            ((C1U1) c1lc3).A02 = c12130g12;
                                            ((C1U1) c1lc3).A00 = 8;
                                        }
                                    } catch (IllegalArgumentException e) {
                                        throw new IllegalArgumentException(String.format(null, "Invalid Content-Range header value: \"%s\"", Arrays.copyOf(new Object[]{strA00}, 1)), e);
                                    }
                                }
                                interfaceC25941Lr.AGn(c1k6.A04().AB9(), c1k6.A00() < 0 ? 0 : (int) c1k6.A00());
                            } else {
                                StringBuilder sb2 = new StringBuilder("Unexpected HTTP code ");
                                sb2.append(c1mk);
                                String string3 = sb2.toString();
                                C1MK c1mk3 = c1mk.A09;
                                C1K1 c1k12 = null;
                                if (c1mk3 != null) {
                                    numValueOf2 = Integer.valueOf(c1mk3.A00);
                                    c1k12 = c1mk3.A05;
                                }
                                C25891Lm.A00(interfaceC25941Lr, new IOException(string3, new C1LB(numValueOf2, c1k12)), c1m4);
                            }
                        } catch (Exception e2) {
                            C25891Lm.A00(interfaceC25941Lr, e2, c1m4);
                        }
                        c1k6.close();
                    } finally {
                    }
                }
            });
        } catch (Exception e) {
            c40231v8.AES(e);
        }
    }
}
