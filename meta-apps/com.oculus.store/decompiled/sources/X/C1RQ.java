package X;

import android.app.appsearch.GenericDocument;
import android.os.Bundle;
import android.os.ext.SdkExtensions;
import android.util.Log;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.1RQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1RQ {
    public GenericDocument.Builder<?> A00;
    public final Bundle A01;
    public final AbstractC26851Qd A02;
    public final String A03;

    public C1RQ(AbstractC26851Qd abstractC26851Qd) {
        this.A01 = AnonymousClass000.A0J();
        this.A02 = abstractC26851Qd;
        String str = ((C26861Qe) abstractC26851Qd).A01.A00;
        str = str == null ? "" : str;
        this.A03 = str;
        this.A00 = new GenericDocument.Builder<>("", "", str);
    }

    public final C1RO A00() {
        Set<String> setKeySet;
        GenericDocument genericDocumentBuild = this.A00.build();
        C12060fs.A0L(genericDocumentBuild);
        AbstractC26851Qd abstractC26851Qd = this.A02;
        C1RO c1ro = new C1RO(genericDocumentBuild, this.A01, abstractC26851Qd);
        if (abstractC26851Qd != null) {
            if (abstractC26851Qd instanceof C1QY) {
                List<C1Po> list = ((C1QY) abstractC26851Qd).A01;
                ArrayList arrayListA02 = AbstractC03250Dx.A02(list);
                Iterator<C1Po> it = list.iterator();
                while (it.hasNext()) {
                    arrayListA02.add(it.next().A01);
                }
                setKeySet = AbstractC11420ej.A0L(arrayListA02);
            } else {
                setKeySet = ((C26861Qe) abstractC26851Qd).A01.A02.keySet();
            }
            if (setKeySet != null) {
                Iterator<String> it2 = setKeySet.iterator();
                while (it2.hasNext()) {
                    String strA0k = AnonymousClass001.A0k(it2);
                    if (abstractC26851Qd.A07(strA0k) && !c1ro.A0I(strA0k)) {
                        StringBuilder sbA0r = AnonymousClass001.A0r("Missing required property: '", strA0k);
                        sbA0r.append("' for object '");
                        sbA0r.append(this.A03);
                        throw AnonymousClass000.A0V(AnonymousClass001.A0j(sbA0r, '\''));
                    }
                }
            }
        }
        return c1ro;
    }

    public final void A01(double d) {
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(Double.TYPE, Double.valueOf(d), "androidAppfunctionsReturnValue", false);
        }
        this.A00.setPropertyDouble("androidAppfunctionsReturnValue", d);
    }

    public final void A02(float f) {
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(Float.TYPE, Float.valueOf(f), "androidAppfunctionsReturnValue", false);
        }
        this.A00.setPropertyDouble("androidAppfunctionsReturnValue", f);
    }

    public final void A03(C1RO c1ro, String str) {
        C12060fs.A0P(c1ro, 1);
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(C1RO.class, c1ro, str, false);
            abstractC26851Qd.A03(str, c1ro.A0C());
        }
        this.A00.setPropertyDocument(str, c1ro.A02());
        Bundle bundle = c1ro.A00;
        if (bundle.isEmpty()) {
            return;
        }
        this.A01.putBundle(AbstractC10410d4.A0G("property/", str), bundle);
    }

    public final void A04(String str, int i) {
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(Integer.TYPE, Integer.valueOf(i), str, false);
        }
        this.A00.setPropertyLong(str, i);
    }

    public final void A05(String str, long j) {
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(Long.TYPE, Long.valueOf(j), str, false);
        }
        this.A00.setPropertyLong(str, j);
    }

    public final void A06(String str, String str2) {
        C12060fs.A0P(str2, 1);
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(String.class, str2, str, false);
        }
        GenericDocument.Builder<?> builder = this.A00;
        builder.setPropertyString(str, str2);
        if (str.equals("id")) {
            if (SdkExtensions.getExtensionVersion(33) >= 13) {
                builder.setId(str2);
            } else {
                Log.wtf("AppFunctions", "setId method in GenericDocument isn't supported on the current device.");
            }
        }
    }

    public final void A07(String str, boolean z) {
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(Boolean.TYPE, Boolean.valueOf(z), str, false);
        }
        this.A00.setPropertyBoolean(str, z);
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/String;Ljava/util/List<LX/1RO;>;)LX/1RQ; */
    public final void A08(List list) {
        int i = 0;
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(C1RO.class, list, "androidAppfunctionsReturnValue", true);
        }
        GenericDocument.Builder<?> builder = this.A00;
        ArrayList arrayListA02 = AbstractC03250Dx.A02(list);
        Iterator it = list.iterator();
        while (it.hasNext()) {
            arrayListA02.add(((C1RO) it.next()).A02());
        }
        int i2 = 0;
        GenericDocument[] genericDocumentArr = (GenericDocument[]) arrayListA02.toArray(new GenericDocument[0]);
        builder.setPropertyDocument("androidAppfunctionsReturnValue", (GenericDocument[]) Arrays.copyOf(genericDocumentArr, genericDocumentArr.length));
        for (Object obj : list) {
            i++;
            if (i2 < 0) {
                AbstractC11560ex.A0W();
                throw C008403u.createAndThrow();
            }
            C1RO c1ro = (C1RO) obj;
            if (abstractC26851Qd != null) {
                abstractC26851Qd.A03("androidAppfunctionsReturnValue", c1ro.A0C());
            }
            Bundle bundle = c1ro.A00;
            if (!bundle.isEmpty()) {
                Bundle bundle2 = this.A01;
                StringBuilder sbA0r = AnonymousClass001.A0r("property/", "androidAppfunctionsReturnValue");
                sbA0r.append('[');
                sbA0r.append(i2);
                bundle2.putBundle(AnonymousClass002.A0p(sbA0r), bundle);
            }
            i2 = i;
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/String;Ljava/util/List<Ljava/lang/String;>;)LX/1RQ; */
    public final void A09(List list) {
        C12060fs.A0P(list, 1);
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(new String().getClass(), list, "androidAppfunctionsReturnValue", true);
        }
        GenericDocument.Builder<?> builder = this.A00;
        String[] strArrA1b = AnonymousClass001.A1b(list, 0);
        builder.setPropertyString("androidAppfunctionsReturnValue", (String[]) Arrays.copyOf(strArrA1b, strArrA1b.length));
    }

    public final void A0A(byte[] bArr) {
        C12060fs.A0P(bArr, 1);
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(Byte.TYPE, bArr, "androidAppfunctionsReturnValue", true);
        }
        this.A00.setPropertyBytes("androidAppfunctionsReturnValue", bArr);
    }

    public final void A0B(double[] dArr) {
        C12060fs.A0P(dArr, 1);
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(Double.TYPE, dArr, "androidAppfunctionsReturnValue", true);
        }
        this.A00.setPropertyDouble("androidAppfunctionsReturnValue", Arrays.copyOf(dArr, dArr.length));
    }

    public final void A0C(float[] fArr) {
        C12060fs.A0P(fArr, 1);
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(Float.TYPE, fArr, "androidAppfunctionsReturnValue", true);
        }
        GenericDocument.Builder<?> builder = this.A00;
        C12800hT c12800hT = new C12800hT(fArr);
        ArrayList arrayListA0u = AnonymousClass000.A0u(c12800hT.size());
        Iterator<Float> it = c12800hT.iterator();
        while (it.hasNext()) {
            arrayListA0u.add(Double.valueOf(AnonymousClass001.A01(it.next())));
        }
        int size = arrayListA0u.size();
        double[] dArr = new double[size];
        Iterator it2 = arrayListA0u.iterator();
        int i = 0;
        while (it2.hasNext()) {
            dArr[i] = AnonymousClass001.A00(it2.next());
            i++;
        }
        builder.setPropertyDouble("androidAppfunctionsReturnValue", Arrays.copyOf(dArr, size));
    }

    public final void A0D(int[] iArr) {
        C12060fs.A0P(iArr, 1);
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(Integer.TYPE, iArr, "androidAppfunctionsReturnValue", true);
        }
        GenericDocument.Builder<?> builder = this.A00;
        C12810hU c12810hU = new C12810hU(iArr);
        ArrayList arrayListA0u = AnonymousClass000.A0u(c12810hU.size());
        Iterator<Integer> it = c12810hU.iterator();
        while (it.hasNext()) {
            AnonymousClass001.A1N(arrayListA0u, AnonymousClass002.A0K(it));
        }
        int size = arrayListA0u.size();
        long[] jArr = new long[size];
        Iterator it2 = arrayListA0u.iterator();
        int i = 0;
        while (it2.hasNext()) {
            jArr[i] = AnonymousClass002.A0U(it2);
            i++;
        }
        builder.setPropertyLong("androidAppfunctionsReturnValue", Arrays.copyOf(jArr, size));
    }

    public final void A0E(long[] jArr) {
        C12060fs.A0P(jArr, 1);
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(Long.TYPE, jArr, "androidAppfunctionsReturnValue", true);
        }
        this.A00.setPropertyLong("androidAppfunctionsReturnValue", Arrays.copyOf(jArr, jArr.length));
    }

    public final void A0F(boolean[] zArr) {
        C12060fs.A0P(zArr, 1);
        AbstractC26851Qd abstractC26851Qd = this.A02;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A06(Boolean.TYPE, zArr, "androidAppfunctionsReturnValue", true);
        }
        this.A00.setPropertyBoolean("androidAppfunctionsReturnValue", Arrays.copyOf(zArr, zArr.length));
    }

    public C1RQ(String str) {
        this.A01 = AnonymousClass000.A0J();
        this.A03 = str;
        this.A02 = null;
        this.A00 = new GenericDocument.Builder<>("", "", str);
    }
}
