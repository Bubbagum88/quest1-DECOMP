package X;

import android.app.PendingIntent;
import android.app.appsearch.GenericDocument;
import android.os.Bundle;
import androidx.appfunctions.AppFunctionUriGrant;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1RO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1RO {
    public static final C1RS A04 = new C1RS();
    public static final C1RO A05;
    public final Bundle A00;
    public final AbstractC26851Qd A01;
    public final GenericDocument A02;
    public final String A03;

    static {
        GenericDocument genericDocumentBuild = new GenericDocument.Builder("", "", "").build();
        C12060fs.A0L(genericDocumentBuild);
        Bundle bundle = Bundle.EMPTY;
        C12060fs.A0M(bundle);
        A05 = new C1RO(genericDocumentBuild, bundle);
    }

    public C1RO(GenericDocument genericDocument, Bundle bundle) {
        this(genericDocument, bundle, null);
    }

    public static final Object A00(C1RO c1ro, Class cls, String str) {
        try {
            Object property = c1ro.A02.getProperty(str);
            if (property != null) {
                return cls.cast(property);
            }
            return null;
        } catch (ClassCastException e) {
            throw new IllegalArgumentException(AbstractC10410d4.A0O("Found the property under [", str, "] but data type does not match with the request."), e);
        }
    }

    public final PendingIntent A01(String str) {
        PendingIntent pendingIntent = (PendingIntent) this.A00.getParcelable(AbstractC10410d4.A0G("property/", str), PendingIntent.class);
        AbstractC26851Qd abstractC26851Qd = this.A01;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A05(PendingIntent.class, pendingIntent, str, false);
        }
        return pendingIntent;
    }

    public final GenericDocument A02() {
        return this.A02;
    }

    public final Bundle A03() {
        return this.A00;
    }

    public final C1RO A04(C1QN c1qn, C26831Qb c26831Qb) {
        return new C1RO(this.A02, this.A00, new C26861Qe(c1qn, c26831Qb));
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/1Po;>;LX/1QN;)LX/1RO; */
    public final C1RO A05(C1QN c1qn, List list) {
        return new C1RO(this.A02, this.A00, new C1QY(c1qn, list));
    }

    public final C1RO A06(String str) {
        GenericDocument[] genericDocumentArr = (GenericDocument[]) A00(this, GenericDocument[].class, str);
        C1RO c1ro = null;
        AbstractC26851Qd abstractC26851QdA03 = null;
        c1ro = null;
        if (genericDocumentArr != null && genericDocumentArr.length != 0) {
            AbstractC26851Qd abstractC26851Qd = this.A01;
            if (abstractC26851Qd != null) {
                String schemaType = genericDocumentArr[0].getSchemaType();
                C12060fs.A0L(schemaType);
                abstractC26851QdA03 = abstractC26851Qd.A03(str, schemaType);
            }
            GenericDocument genericDocument = genericDocumentArr[0];
            Bundle bundle = this.A00.getBundle(AbstractC10410d4.A0G("property/", str));
            if (bundle == null) {
                bundle = Bundle.EMPTY;
            }
            C12060fs.A0O(bundle);
            c1ro = new C1RO(genericDocument, bundle, abstractC26851QdA03);
        }
        AbstractC26851Qd abstractC26851Qd2 = this.A01;
        if (abstractC26851Qd2 != null) {
            abstractC26851Qd2.A05(C1RO.class, c1ro, str, false);
        }
        return c1ro;
    }

    public final Boolean A07(String str) {
        boolean[] zArr = (boolean[]) A00(this, boolean[].class, str);
        Boolean boolValueOf = (zArr == null || zArr.length == 0) ? null : Boolean.valueOf(zArr[0]);
        AbstractC26851Qd abstractC26851Qd = this.A01;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A05(Boolean.TYPE, boolValueOf, str, false);
        }
        return boolValueOf;
    }

    public final Float A08(String str) {
        double[] dArr = (double[]) A00(this, double[].class, str);
        Double dValueOf = (dArr == null || dArr.length == 0) ? null : Double.valueOf(dArr[0]);
        AbstractC26851Qd abstractC26851Qd = this.A01;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A05(Float.TYPE, dValueOf, str, false);
        }
        if (dValueOf == null) {
            return null;
        }
        double dDoubleValue = dValueOf.doubleValue();
        if (Double.isInfinite(dDoubleValue) || Double.isNaN(dDoubleValue) || (dDoubleValue <= 3.4028234663852886E38d && dDoubleValue >= -3.4028234663852886E38d)) {
            return Float.valueOf((float) dDoubleValue);
        }
        throw AbstractC10410d4.A07("The value associated with ", str, " is not within the range of Float");
    }

    public final Integer A09(String str) {
        long[] jArr = (long[]) A00(this, long[].class, str);
        Integer numValueOf = null;
        if (jArr != null && jArr.length != 0) {
            long j = jArr[0];
            if (j < -2147483648L || j > 2147483647L) {
                throw AbstractC10410d4.A07("The value associated with ", str, " is not within the range of Int");
            }
            numValueOf = Integer.valueOf((int) j);
        }
        AbstractC26851Qd abstractC26851Qd = this.A01;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A05(Integer.TYPE, numValueOf, str, false);
        }
        return numValueOf;
    }

    public final Long A0A(String str) {
        long[] jArr = (long[]) A00(this, long[].class, str);
        Long lValueOf = (jArr == null || jArr.length == 0) ? null : Long.valueOf(jArr[0]);
        AbstractC26851Qd abstractC26851Qd = this.A01;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A05(Long.TYPE, lValueOf, str, false);
        }
        return lValueOf;
    }

    public final <T> T A0B(String str) {
        try {
            Class<?> cls = Class.forName(str);
            C12060fs.A0Y(cls, "null cannot be cast to non-null type java.lang.Class<T of androidx.appfunctions.AppFunctionData.Companion.getSerializableClass>");
            try {
                return (T) C1RS.A00(cls).fromAppFunctionData(this);
            } catch (Exception unused) {
                throw AnonymousClass003.A0O(". Is the class annotated with @AppFunctionSerializable?", AnonymousClass000.A0n(cls, "Unable to deserialize "));
            }
        } catch (Exception unused2) {
            throw AbstractC10410d4.A01("Unable to find serializable class ", str);
        }
    }

    public final String A0C() {
        String schemaType = this.A02.getSchemaType();
        C12060fs.A0L(schemaType);
        return schemaType;
    }

    public final String A0D() {
        return A0E("appIdKey");
    }

    public final String A0E(String str) {
        String[] strArr = (String[]) A00(this, String[].class, str);
        String str2 = null;
        if (str.equals("id")) {
            String str3 = this.A03;
            if (str3.length() == 0) {
                if (strArr != null && strArr.length != 0) {
                    str2 = strArr[0];
                }
                str3 = str2;
            }
            str2 = str3;
        } else if (strArr != null && strArr.length != 0) {
            str2 = strArr[0];
        }
        AbstractC26851Qd abstractC26851Qd = this.A01;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A05(String.class, str2, str, false);
        }
        return str2;
    }

    public final List<PendingIntent> A0F(String str) {
        ArrayList parcelableArrayList = this.A00.getParcelableArrayList(AbstractC10410d4.A0G("property/", str), PendingIntent.class);
        AbstractC26851Qd abstractC26851Qd = this.A01;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A05(PendingIntent.class, parcelableArrayList, str, true);
        }
        return parcelableArrayList;
    }

    public final List<C1RO> A0G(String str) {
        AbstractC26851Qd abstractC26851QdA03;
        GenericDocument[] genericDocumentArr = (GenericDocument[]) A00(this, GenericDocument[].class, str);
        ArrayList arrayList = null;
        if (genericDocumentArr != null) {
            int length = genericDocumentArr.length;
            ArrayList arrayListA0u = AnonymousClass000.A0u(length);
            int i = 0;
            int i2 = 0;
            while (i < length) {
                GenericDocument genericDocument = genericDocumentArr[i];
                int i3 = i2 + 1;
                AbstractC26851Qd abstractC26851Qd = this.A01;
                if (abstractC26851Qd != null) {
                    String schemaType = genericDocument.getSchemaType();
                    C12060fs.A0L(schemaType);
                    abstractC26851QdA03 = abstractC26851Qd.A03(str, schemaType);
                } else {
                    abstractC26851QdA03 = null;
                }
                Bundle bundle = this.A00;
                StringBuilder sbA0r = AnonymousClass001.A0r("property/", str);
                sbA0r.append('[');
                sbA0r.append(i2);
                Bundle bundle2 = bundle.getBundle(AnonymousClass002.A0p(sbA0r));
                if (bundle2 == null) {
                    bundle2 = Bundle.EMPTY;
                }
                C12060fs.A0O(bundle2);
                arrayListA0u.add(new C1RO(genericDocument, bundle2, abstractC26851QdA03));
                i++;
                i2 = i3;
            }
            arrayList = arrayListA0u;
        }
        AbstractC26851Qd abstractC26851Qd2 = this.A01;
        if (abstractC26851Qd2 != null) {
            abstractC26851Qd2.A05(C1RO.class, arrayList, str, true);
        }
        return arrayList;
    }

    public final void A0H(C2O1<? super AppFunctionUriGrant, C2RN> c2o1) {
        try {
            if (A0C().equals(AppFunctionUriGrant.class.getCanonicalName())) {
                try {
                    AppFunctionUriGrant appFunctionUriGrant = (AppFunctionUriGrant) C1RS.A00(AppFunctionUriGrant.class).fromAppFunctionData(this);
                    if (appFunctionUriGrant != null) {
                        c2o1.ABE(appFunctionUriGrant);
                    }
                } catch (Exception unused) {
                    throw AnonymousClass003.A0O(". Is the class annotated with @AppFunctionSerializable?", AnonymousClass000.A0n(AppFunctionUriGrant.class, "Unable to deserialize "));
                }
            }
        } catch (Exception unused2) {
        }
        Iterator<String> it = this.A02.getPropertyNames().iterator();
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            try {
                C12060fs.A0O(strA0k);
                C1RO c1roA06 = A06(strA0k);
                if (c1roA06 != null) {
                    c1roA06.A0H(c2o1);
                }
            } catch (Exception unused3) {
            }
            try {
                C12060fs.A0O(strA0k);
                List<C1RO> listA0G = A0G(strA0k);
                if (listA0G == null) {
                    listA0G = C12890hc.A00;
                }
                Iterator<C1RO> it2 = listA0G.iterator();
                while (it2.hasNext()) {
                    it2.next().A0H(c2o1);
                }
            } catch (Exception unused4) {
            }
        }
    }

    public final boolean A0I(String str) {
        C12060fs.A0P(str, 0);
        AbstractC26851Qd abstractC26851Qd = this.A01;
        if (abstractC26851Qd != null && abstractC26851Qd.A04(str) == null) {
            throw AbstractC10410d4.A01("There is no metadata associated with ", str);
        }
        if (!str.equals("id") && this.A02.getProperty(str) == null) {
            Bundle bundle = this.A00;
            if (!bundle.containsKey(str) && !bundle.containsKey(AbstractC10410d4.A0G("property/", str))) {
                return false;
            }
        }
        return true;
    }

    public final float[] A0J(String str) {
        float[] fArr;
        double[] dArr = (double[]) A00(this, double[].class, str);
        if (dArr != null) {
            ArrayList arrayListA0u = AnonymousClass000.A0u(dArr.length);
            for (double d : dArr) {
                if (!Double.isInfinite(d) && !Double.isNaN(d) && (d > 3.4028234663852886E38d || d < -3.4028234663852886E38d)) {
                    throw AbstractC10410d4.A07("One of the value associated with ", str, " is not within the range of Float");
                }
                arrayListA0u.add(Float.valueOf((float) d));
            }
            fArr = new float[arrayListA0u.size()];
            Iterator it = arrayListA0u.iterator();
            int i = 0;
            while (it.hasNext()) {
                fArr[i] = AnonymousClass001.A01(it.next());
                i++;
            }
        } else {
            fArr = null;
        }
        AbstractC26851Qd abstractC26851Qd = this.A01;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A05(Float.TYPE, fArr, str, true);
        }
        return fArr;
    }

    public final int[] A0K(String str) {
        int[] iArrA0P;
        long[] jArr = (long[]) A00(this, long[].class, str);
        if (jArr != null) {
            ArrayList arrayListA0u = AnonymousClass000.A0u(jArr.length);
            for (long j : jArr) {
                if (j < -2147483648L || j > 2147483647L) {
                    throw AbstractC10410d4.A07("One of the value associated with ", str, " is not within the range of Int");
                }
                AnonymousClass000.A1R(arrayListA0u, (int) j);
            }
            iArrA0P = AbstractC11420ej.A0P(arrayListA0u);
        } else {
            iArrA0P = null;
        }
        AbstractC26851Qd abstractC26851Qd = this.A01;
        if (abstractC26851Qd != null) {
            abstractC26851Qd.A05(Integer.TYPE, iArrA0P, str, true);
        }
        return iArrA0P;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("AppFunctionData(genericDocument=");
        sbA0o.append(this.A02);
        sbA0o.append(", extras=");
        return AnonymousClass003.A0X(this.A00, sbA0o);
    }

    public C1RO(GenericDocument genericDocument, Bundle bundle, AbstractC26851Qd abstractC26851Qd) {
        C12060fs.A0P(genericDocument, 1);
        this.A01 = abstractC26851Qd;
        this.A02 = genericDocument;
        this.A00 = bundle;
        bundle.setClassLoader(C1RO.class.getClassLoader());
        String id = genericDocument.getId();
        C12060fs.A0L(id);
        this.A03 = id;
    }
}
