package X;

import com.facebook.react.devsupport.inspector.InspectorNetworkRequestListener;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStream;
import java.io.Reader;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.TreeSet;

/* renamed from: X.2fp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52422fp implements C1OE {
    public final int $t;
    public final Object A00;

    public C52422fp(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // X.C1OE
    public final void AEV(IOException iOException, C1M4 c1m4) {
        if (this.$t != 0) {
            C12060fs.A0P(iOException, 1);
            ((InterfaceC14570kv) this.A00).onFailure(iOException.toString());
        } else {
            C12060fs.A0T(c1m4, iOException);
            if (c1m4.A00.A06()) {
                return;
            }
            ((InspectorNetworkRequestListener) this.A00).onError(iOException.getMessage());
        }
    }

    @Override // X.C1OE
    public final void AGo(C1M4 c1m4, C1MK c1mk) throws IOException {
        if (this.$t != 0) {
            C12060fs.A0P(c1mk, 1);
            if (!c1mk.A02()) {
                InterfaceC14570kv interfaceC14570kv = (InterfaceC14570kv) this.A00;
                C1K6 c1k6 = c1mk.A0B;
                String strA02 = c1k6 != null ? c1k6.A02() : null;
                StringBuilder sb = new StringBuilder("Unexpected code: ");
                sb.append(c1mk);
                sb.append(" - ");
                sb.append(strA02);
                interfaceC14570kv.onFailure(sb.toString());
                return;
            }
            StringBuilder sb2 = new StringBuilder("");
            C1K6 c1k62 = c1mk.A0B;
            if (c1k62 == null) {
                throw new IllegalStateException("Required value was null.");
            }
            Reader readerA01 = c1k62.A01();
            InterfaceC14570kv interfaceC14570kv2 = (InterfaceC14570kv) this.A00;
            BufferedReader bufferedReader = readerA01 instanceof BufferedReader ? (BufferedReader) readerA01 : new BufferedReader(readerA01, 8192);
            try {
                C12060fs.A0P(bufferedReader, 0);
                Iterator it = new C12100fy(new C14550kt(bufferedReader)).iterator();
                while (it.hasNext()) {
                    String str = (String) it.next();
                    C12060fs.A0P(str, 0);
                    interfaceC14570kv2.AFd(str);
                    sb2.append(AbstractC10410d4.A0G(str, "\n"));
                }
                bufferedReader.close();
                interfaceC14570kv2.AHY(sb2.toString());
                return;
            } catch (Throwable th) {
                try {
                    throw th;
                } catch (Throwable th2) {
                    AbstractC15820nT.A00(bufferedReader, th);
                    throw th2;
                }
            }
        }
        C12060fs.A0P(c1mk, 1);
        C1K1 c1k1 = c1mk.A05;
        HashMap map = new HashMap();
        TreeSet treeSet = new TreeSet(String.CASE_INSENSITIVE_ORDER);
        String[] strArr = c1k1.A00;
        int length = strArr.length / 2;
        for (int i = 0; i < length; i++) {
            treeSet.add(strArr[i * 2]);
        }
        for (String str2 : Collections.unmodifiableSet(treeSet)) {
            map.put(str2, c1k1.A03(str2));
        }
        InspectorNetworkRequestListener inspectorNetworkRequestListener = (InspectorNetworkRequestListener) this.A00;
        inspectorNetworkRequestListener.onHeaders(c1mk.A00, map);
        try {
            C1K6 c1k63 = c1mk.A0B;
            if (c1k63 != null) {
                try {
                    InputStream inputStreamAB9 = c1k63.A04().AB9();
                    byte[] bArr = new byte[8192];
                    while (true) {
                        try {
                            int i2 = inputStreamAB9.read(bArr);
                            if (i2 == -1) {
                                break;
                            } else {
                                inspectorNetworkRequestListener.onData(new String(bArr, 0, i2, AbstractC30771dn.A05));
                            }
                        } finally {
                        }
                    }
                    inputStreamAB9.close();
                } finally {
                }
            }
            inspectorNetworkRequestListener.onCompletion();
            if (c1k63 != null) {
                c1k63.close();
            }
        } catch (IOException e) {
            inspectorNetworkRequestListener.onError(e.getMessage());
        }
    }
}
