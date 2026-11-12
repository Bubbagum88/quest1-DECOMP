package X;

import android.util.Log;
import androidx.appsearch.safeparcel.GenericDocumentParcel;
import androidx.appsearch.safeparcel.PropertyParcel;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.lang.reflect.Array;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Map;

/* renamed from: X.1PD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1PD {
    public static final C1PD A01 = new C1PD(new C1PF("", "", "").A01.A00());
    public final GenericDocumentParcel A00;

    public C1PD(GenericDocumentParcel genericDocumentParcel) {
        genericDocumentParcel.getClass();
        this.A00 = genericDocumentParcel;
    }

    public static final Object A00(C1PD c1pd, String str) {
        str.getClass();
        C06X c06x = new C06X(str);
        Map<String, PropertyParcel> map = c1pd.A00.A09;
        Object objA01 = A01(c06x, map, 0);
        if (objA01 instanceof GenericDocumentParcel) {
            return new C1PD[]{new C1PD((GenericDocumentParcel) objA01)};
        }
        if (!(objA01 instanceof GenericDocumentParcel[])) {
            return objA01;
        }
        GenericDocumentParcel[] genericDocumentParcelArr = (GenericDocumentParcel[]) objA01;
        int length = genericDocumentParcelArr.length;
        C1PD[] c1pdArr = new C1PD[length];
        for (int i = 0; i < length; i++) {
            GenericDocumentParcel genericDocumentParcel = genericDocumentParcelArr[i];
            if (genericDocumentParcel == null) {
                Log.e("AppSearchGenericDocumen", AbstractC10410d4.A0Q("The inner parcel is null at ", ", for path: ", str, i));
            } else {
                c1pdArr[i] = new C1PD(genericDocumentParcel);
            }
        }
        return c1pdArr;
    }

    /* JADX WARN: Code restructure failed: missing block: B:164:0x0232, code lost:
    
        android.util.Log.e("AppSearchGenericDocumen", X.AnonymousClass003.A0c("Failed to apply path to document; no nested value found: ", r7));
     */
    /* JADX WARN: Code restructure failed: missing block: B:165:0x023d, code lost:
    
        return null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:166:0x023e, code lost:
    
        return r1;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/06X;ILjava/util/Map<Ljava/lang/String;Landroidx/appsearch/safeparcel/PropertyParcel;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:172:0x023e A[EDGE_INSN: B:172:0x023e->B:166:0x023e BREAK  A[LOOP:0: B:3:0x0003->B:84:0x00d5], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0036 A[PHI: r1
  0x0036: PHI (r1v1 java.lang.Object) = (r1v0 java.lang.Object), (r1v54 java.lang.Object) binds: [B:9:0x001e, B:17:0x0034] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:80:0x00cc  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object A01(X.C06X r7, java.util.Map r8, int r9) {
        /*
            Method dump skipped, instructions count: 583
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1PD.A01(X.06X, java.util.Map, int):java.lang.Object");
    }

    public static <T> T A02(String str, Object obj, Class<T> cls) {
        T tCast = null;
        if (obj == null) {
            return null;
        }
        try {
            tCast = cls.cast(obj);
            return tCast;
        } catch (ClassCastException e) {
            Log.w("AppSearchGenericDocumen", AbstractC10410d4.A0O("Error casting to requested type for path \"", str, "\""), e);
            return tCast;
        }
    }

    private final void A03(C1PU c1pu) throws ArrayIndexOutOfBoundsException, IllegalArgumentException {
        String string;
        C1PU.A00(c1pu, "{\n");
        c1pu.A00++;
        C1PU.A00(c1pu, "namespace: \"");
        GenericDocumentParcel genericDocumentParcel = this.A00;
        C1PU.A00(c1pu, genericDocumentParcel.A05);
        C1PU.A00(c1pu, "\",\n");
        C1PU.A00(c1pu, "id: \"");
        C1PU.A00(c1pu, genericDocumentParcel.A04);
        C1PU.A00(c1pu, "\",\n");
        C1PU.A00(c1pu, "score: ");
        C1PU.A00(c1pu, Integer.valueOf(genericDocumentParcel.A01).toString());
        C1PU.A00(c1pu, ",\n");
        C1PU.A00(c1pu, "schemaType: \"");
        C1PU.A00(c1pu, genericDocumentParcel.A06);
        C1PU.A00(c1pu, "\",\n");
        List<String> list = genericDocumentParcel.A07;
        List listUnmodifiableList = list == null ? null : Collections.unmodifiableList(list);
        if (listUnmodifiableList != null) {
            C1PU.A00(c1pu, "parentTypes: ");
            C1PU.A00(c1pu, listUnmodifiableList.toString());
            C1PU.A00(c1pu, "\n");
        }
        C1PU.A00(c1pu, "creationTimestampMillis: ");
        C1PU.A00(c1pu, Long.valueOf(genericDocumentParcel.A02).toString());
        C1PU.A00(c1pu, ",\n");
        C1PU.A00(c1pu, "timeToLiveMillis: ");
        C1PU.A00(c1pu, Long.valueOf(genericDocumentParcel.A03).toString());
        C1PU.A00(c1pu, ",\n");
        C1PU.A00(c1pu, "properties: {\n");
        int i = 0;
        String[] strArr = (String[]) Collections.unmodifiableSet(genericDocumentParcel.A09.keySet()).toArray(new String[0]);
        Arrays.sort(strArr);
        while (true) {
            int length = strArr.length;
            if (i >= length) {
                C1PU.A00(c1pu, "\n");
                C1PU.A00(c1pu, "}");
                int i2 = c1pu.A00;
                if (i2 == 0) {
                    throw AnonymousClass000.A0Y("Cannot set indent level below 0.");
                }
                c1pu.A00 = i2 - 1;
                C1PU.A00(c1pu, "\n");
                C1PU.A00(c1pu, "}");
                return;
            }
            Object objA00 = A00(this, strArr[i]);
            objA00.getClass();
            c1pu.A00++;
            String str = strArr[i];
            str.getClass();
            C1PU.A00(c1pu, "\"");
            C1PU.A00(c1pu, str);
            C1PU.A00(c1pu, "\": [");
            int i3 = 0;
            if (objA00 instanceof C1PD[]) {
                C1PD[] c1pdArr = (C1PD[]) objA00;
                while (true) {
                    int length2 = c1pdArr.length;
                    if (i3 >= length2) {
                        break;
                    }
                    C1PU.A00(c1pu, "\n");
                    c1pu.A00++;
                    c1pdArr[i3].A03(c1pu);
                    if (i3 != length2 - 1) {
                        C1PU.A00(c1pu, InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                    }
                    C1PU.A00(c1pu, "\n");
                    int i4 = c1pu.A00;
                    if (i4 == 0) {
                        throw AnonymousClass000.A0Y("Cannot set indent level below 0.");
                    }
                    c1pu.A00 = i4 - 1;
                    i3++;
                }
            } else {
                int length3 = Array.getLength(objA00);
                while (i3 < length3) {
                    Object obj = Array.get(objA00, i3);
                    if (obj instanceof String) {
                        C1PU.A00(c1pu, "\"");
                        C1PU.A00(c1pu, (String) obj);
                        C1PU.A00(c1pu, "\"");
                    } else {
                        if (obj instanceof byte[]) {
                            string = Arrays.toString((byte[]) obj);
                        } else if (obj != null) {
                            string = obj.toString();
                        }
                        C1PU.A00(c1pu, string);
                    }
                    if (i3 != length3 - 1) {
                        C1PU.A00(c1pu, ", ");
                    }
                    i3++;
                }
            }
            C1PU.A00(c1pu, "]");
            if (i != length - 1) {
                C1PU.A00(c1pu, ",\n");
            }
            int i5 = c1pu.A00;
            if (i5 == 0) {
                throw AnonymousClass000.A0Y("Cannot set indent level below 0.");
            }
            c1pu.A00 = i5 - 1;
            i++;
        }
    }

    public static void A04(String str, String str2, int i) {
        if (i > 1) {
            StringBuilder sbA0r = AnonymousClass001.A0r("The value for \"", str2);
            sbA0r.append("\" contains ");
            sbA0r.append(i);
            sbA0r.append(" elements. Only the first one will be returned from getProperty");
            sbA0r.append(str);
            sbA0r.append("(). Try getProperty");
            sbA0r.append(str);
            Log.w("AppSearchGenericDocumen", AnonymousClass000.A0i("Array().", sbA0r));
        }
    }

    public final long A05(String str) {
        int length;
        long[] jArr = (long[]) A02(str, A00(this, str), long[].class);
        if (jArr == null || (length = jArr.length) == 0) {
            return 0L;
        }
        A04("Long", str, length);
        return jArr[0];
    }

    public final C1PD A06(String str) {
        int length;
        str.getClass();
        C1PD[] c1pdArr = (C1PD[]) A02(str, A00(this, str), C1PD[].class);
        if (c1pdArr == null || (length = c1pdArr.length) == 0) {
            return null;
        }
        A04("Document", str, length);
        return c1pdArr[0];
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Ljava/lang/Class<TT;>;LX/1PY;)TT; */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:16:0x0038  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A07(X.C1PY r7, java.lang.Class r8) throws java.lang.ClassNotFoundException {
        /*
            r6 = this;
            r7.getClass()
            X.1PE r3 = X.C1PE.A01()
            java.util.Map<java.lang.String, java.util.List<java.lang.String>> r4 = r7.A00
            java.util.Map<java.lang.String, java.util.List<java.lang.String>> r5 = r7.A01
            boolean r0 = r4.isEmpty()
            if (r0 != 0) goto L1c
            androidx.appsearch.safeparcel.GenericDocumentParcel r2 = r6.A00
            java.lang.String r1 = r2.A06
            java.lang.Class r0 = androidx.appsearch.app.AppSearchDocumentClassMap.A00(r8, r1, r4)
            if (r0 == 0) goto L25
            r8 = r0
        L1c:
            X.1PZ r0 = r3.A02(r8)
            java.lang.Object r0 = r0.A58(r7, r6)
            return r0
        L25:
            boolean r0 = r5.containsKey(r1)
            if (r0 == 0) goto L47
            java.util.List r0 = X.AnonymousClass001.A0v(r1, r5)
            if (r0 == 0) goto L50
        L31:
            r2 = 0
        L32:
            int r1 = r0.size()
            if (r2 >= r1) goto L50
            java.lang.String r1 = X.AnonymousClass001.A0l(r0, r2)
            java.lang.Class r1 = androidx.appsearch.app.AppSearchDocumentClassMap.A00(r8, r1, r4)
            if (r1 == 0) goto L44
            r8 = r1
            goto L1c
        L44:
            int r2 = r2 + 1
            goto L32
        L47:
            java.util.List<java.lang.String> r0 = r2.A07
            if (r0 == 0) goto L50
            java.util.List r0 = java.util.Collections.unmodifiableList(r0)
            goto L31
        L50:
            java.lang.String r2 = "Cannot find any compatible target class to deserialize. Perhaps the annotation processor was not run or the generated document class map was proguarded out?\nTry to deserialize to "
            java.lang.String r1 = r8.getCanonicalName()
            java.lang.String r0 = " directly."
            java.lang.String r1 = X.AbstractC10410d4.A0O(r2, r1, r0)
            java.lang.String r0 = "AppSearchGenericDocumen"
            android.util.Log.w(r0, r1)
            goto L1c
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1PD.A07(X.1PY, java.lang.Class):java.lang.Object");
    }

    public final boolean A08(String str) {
        int length;
        boolean[] zArr = (boolean[]) A02(str, A00(this, str), boolean[].class);
        if (zArr == null || (length = zArr.length) == 0) {
            return false;
        }
        A04("Boolean", str, length);
        return zArr[0];
    }

    public final String[] A09(String str) {
        return (String[]) A02(str, A00(this, str), String[].class);
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj instanceof C1PD) {
            return this.A00.equals(((C1PD) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() throws ArrayIndexOutOfBoundsException, IllegalArgumentException {
        C1PU c1pu = new C1PU();
        A03(c1pu);
        return c1pu.toString();
    }
}
