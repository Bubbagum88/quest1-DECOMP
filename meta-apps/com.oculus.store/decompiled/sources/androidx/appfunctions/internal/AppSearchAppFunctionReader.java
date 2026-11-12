package androidx.appfunctions.internal;

import X.AbstractC03250Dx;
import X.AbstractC10410d4;
import X.AbstractC17410qj;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12060fs;
import X.C1JK;
import X.C1PD;
import X.C1PE;
import X.C1PY;
import X.C1Pj;
import X.C1Pk;
import X.C1QN;
import X.C2RN;
import X.C36411nq;
import X.EnumC17420qm;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import androidx.appfunctions.metadata.AppFunctionComponentsMetadataDocument;
import androidx.appfunctions.metadata.AppFunctionNamedDataTypeMetadataDocument;
import androidx.appfunctions.metadata.AppFunctionRuntimeMetadata;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class AppSearchAppFunctionReader {
    public static final C1Pj A01;
    public final Context A00;

    static {
        AbstractC17410qj.A01(EnumC17420qm.A08, 1);
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        ArrayList arrayListA0t2 = AnonymousClass000.A0t();
        Bundle bundleA0J = AnonymousClass000.A0J();
        ArrayList arrayListA0t3 = AnonymousClass000.A0t();
        C1JK c1jk = new C1JK();
        Bundle bundleA0J2 = AnonymousClass000.A0J();
        Bundle bundleA0J3 = AnonymousClass000.A0J();
        ArrayList arrayListA0t4 = AnonymousClass000.A0t();
        ArrayList arrayListA0t5 = AnonymousClass000.A0t();
        ArrayList arrayListA0t6 = AnonymousClass000.A0t();
        ArrayList arrayListA0t7 = AnonymousClass000.A0t();
        arrayListA0t2.addAll(Arrays.asList("app_functions_runtime"));
        List listAsList = Arrays.asList(AppFunctionRuntimeMetadata.class);
        ArrayList arrayListA0w = AnonymousClass002.A0w(listAsList);
        C1PE c1peA01 = C1PE.A01();
        Iterator it = listAsList.iterator();
        while (it.hasNext()) {
            arrayListA0w.add(c1peA01.A02((Class) it.next()).A9N());
        }
        arrayListA0t.addAll(arrayListA0w);
        arrayListA0t3.addAll(Arrays.asList("android"));
        c1jk.add("VERBATIM_SEARCH");
        if (!bundleA0J3.isEmpty()) {
            throw AnonymousClass000.A0V("Property weights are only compatible with the RANKING_STRATEGY_RELEVANCE_SCORE and RANKING_STRATEGY_ADVANCED_RANKING_EXPRESSION ranking strategies.");
        }
        A01 = new C1Pj(bundleA0J, bundleA0J2, bundleA0J3, arrayListA0t, arrayListA0t2, arrayListA0t3, AnonymousClass000.A0v(c1jk), arrayListA0t4, arrayListA0t7, arrayListA0t5, arrayListA0t6);
    }

    public AppSearchAppFunctionReader(Context context) {
        C12060fs.A0P(context, 0);
        this.A00 = context;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:28:0x00e7  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A01(X.C1Px r26, java.util.Set<java.lang.String> r27, X.InterfaceC17170qF<? super java.util.Map<java.lang.String, X.C1QN>> r28) throws java.lang.Throwable {
        /*
            r25 = this;
            r5 = 0
            r3 = r28
            boolean r0 = r3 instanceof X.C1F5
            r12 = r25
            if (r0 == 0) goto Le7
            r4 = r3
            X.1F5 r4 = (X.C1F5) r4
            int r0 = r4.$t
            if (r0 != r5) goto Le7
            int r2 = r4.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto Le7
            int r2 = r2 - r1
            r4.A00 = r2
        L1b:
            java.lang.Object r1 = r4.A02
            X.0fP r3 = X.EnumC11810fP.A02
            int r0 = r4.A00
            r2 = 1
            if (r0 == 0) goto L2c
            if (r0 != r2) goto Lee
            java.lang.Object r6 = r4.A01
            X.AbstractC15950nj.A00(r1)
        L2b:
            return r6
        L2c:
            X.AbstractC15950nj.A00(r1)
            java.util.ArrayList r11 = X.AnonymousClass000.A0t()
            java.util.ArrayList r10 = X.AnonymousClass000.A0t()
            android.os.Bundle r14 = X.AnonymousClass000.A0J()
            java.util.ArrayList r9 = X.AnonymousClass000.A0t()
            X.1JK r7 = new X.1JK
            r7.<init>()
            android.os.Bundle r15 = X.AnonymousClass000.A0J()
            android.os.Bundle r16 = X.AnonymousClass000.A0J()
            java.util.ArrayList r21 = X.AnonymousClass000.A0t()
            java.util.ArrayList r23 = X.AnonymousClass000.A0t()
            java.util.ArrayList r24 = X.AnonymousClass000.A0t()
            java.lang.String r1 = ""
            java.util.ArrayList r22 = X.AnonymousClass000.A0t()
            java.lang.String r0 = "app_functions"
            java.lang.String[] r0 = new java.lang.String[]{r0}
            java.util.List r0 = java.util.Arrays.asList(r0)
            r10.addAll(r0)
            if (r27 != 0) goto L6f
            X.0ha r27 = X.C12870ha.A00
        L6f:
            java.util.ArrayList r6 = X.AnonymousClass000.A0t()
            java.util.Iterator r13 = r27.iterator()
        L77:
            boolean r0 = r13.hasNext()
            if (r0 == 0) goto L8f
            java.lang.String r8 = X.AnonymousClass001.A0k(r13)
            java.lang.String r0 = "AppFunctionComponentMetadataDocument-"
            java.lang.String r0 = X.AbstractC10410d4.A0G(r0, r8)
            java.util.List r0 = java.util.Collections.singletonList(r0)
            X.AbstractC11490eq.A0R(r0, r6)
            goto L77
        L8f:
            r11.addAll(r6)
            java.lang.String r0 = "android"
            java.lang.String[] r0 = new java.lang.String[]{r0}
            java.util.List r0 = java.util.Arrays.asList(r0)
            r9.addAll(r0)
            java.lang.String r0 = "VERBATIM_SEARCH"
            r7.add(r0)
            java.lang.String r0 = "NUMERIC_SEARCH"
            r7.add(r0)
            java.lang.String r0 = "LIST_FILTER_QUERY_LANGUAGE"
            r7.add(r0)
            boolean r0 = r16.isEmpty()
            if (r0 != 0) goto Lbb
            java.lang.String r0 = "Property weights are only compatible with the RANKING_STRATEGY_RELEVANCE_SCORE and RANKING_STRATEGY_ADVANCED_RANKING_EXPRESSION ranking strategies."
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0V(r0)
            throw r0
        Lbb:
            java.util.ArrayList r20 = X.AnonymousClass000.A0v(r7)
            X.1Pj r13 = new X.1Pj
            r19 = r9
            r18 = r10
            r17 = r11
            r13.<init>(r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24)
            java.util.LinkedHashMap r6 = X.AnonymousClass000.A0y()
            r0 = r26
            X.1Ph r1 = r0.ALF(r13, r1)
            X.C12060fs.A0L(r1)
            X.0GW r0 = new X.0GW
            r0.<init>(r6, r5, r12)
            r4.A01 = r6
            r4.A00 = r2
            java.lang.Object r0 = androidx.appfunctions.internal.AppSearchUtilsKt.A01(r1, r4, r0)
            if (r0 != r3) goto L2b
            return r3
        Le7:
            X.1F5 r4 = new X.1F5
            r4.<init>(r12, r3, r5)
            goto L1b
        Lee:
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0W()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appfunctions.internal.AppSearchAppFunctionReader.A01(X.1Px, java.util.Set, X.0qF):java.lang.Object");
    }

    public static /* synthetic */ C2RN A02(C1Pk c1Pk, Map map) {
        int length;
        Object objA07;
        C12060fs.A0P(c1Pk, 2);
        String[] strArrA09 = c1Pk.A00().A09("packageName");
        if (strArrA09 != null && (length = strArrA09.length) != 0) {
            C1PD.A04("String", "packageName", length);
            String str = strArrA09[0];
            if (str != null) {
                C1PD c1pdA00 = c1Pk.A00();
                try {
                    objA07 = c1pdA00.A07(C1PY.A02, AppFunctionComponentsMetadataDocument.class);
                } catch (Exception e) {
                    Log.e("AppFunctions", AbstractC10410d4.A0V("Failed to convert search result ", c1pdA00.A00.A04, " to ", C36411nq.A02.A03(AppFunctionComponentsMetadataDocument.class)), e);
                    objA07 = null;
                }
                AppFunctionComponentsMetadataDocument appFunctionComponentsMetadataDocument = (AppFunctionComponentsMetadataDocument) objA07;
                if (appFunctionComponentsMetadataDocument != null) {
                    List<AppFunctionNamedDataTypeMetadataDocument> list = appFunctionComponentsMetadataDocument.A00;
                    LinkedHashMap linkedHashMap = new LinkedHashMap(AbstractC03250Dx.A00(list));
                    for (AppFunctionNamedDataTypeMetadataDocument appFunctionNamedDataTypeMetadataDocument : list) {
                        linkedHashMap.put(appFunctionNamedDataTypeMetadataDocument.A01, appFunctionNamedDataTypeMetadataDocument.A00.A00());
                    }
                    C1QN c1qn = new C1QN(linkedHashMap);
                    if (!c1qn.A00.isEmpty()) {
                        map.put(str, c1qn);
                    }
                }
                return C2RN.A00;
            }
        }
        throw AnonymousClass001.A0W();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:105:0x02dd  */
    /* JADX WARN: Removed duplicated region for block: B:114:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:117:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0069  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0168  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x017e  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0221  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x02b4  */
    /* JADX WARN: Type inference failed for: r9v10, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r9v8, types: [X.0hc] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A03(java.lang.String r28, java.lang.String r29, X.InterfaceC17170qF<? super X.C1QH> r30) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 743
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appfunctions.internal.AppSearchAppFunctionReader.A03(java.lang.String, java.lang.String, X.0qF):java.lang.Object");
    }
}
