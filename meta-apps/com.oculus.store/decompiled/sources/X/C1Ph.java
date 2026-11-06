package X;

import android.app.appsearch.AppSearchResult;
import android.app.appsearch.SearchResult;
import android.app.appsearch.SearchResults;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.util.Log;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Executor;
import java.util.function.Consumer;

/* renamed from: X.1Ph, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Ph implements C1Q7 {
    public final SearchResults A00;
    public final Context A01;
    public final C1Pj A02;
    public final Executor A03;

    public C1Ph(SearchResults searchResults, Context context, C1Pj c1Pj, Executor executor) {
        searchResults.getClass();
        this.A00 = searchResults;
        this.A02 = c1Pj;
        this.A03 = executor;
        this.A01 = context;
    }

    public static C26801Py A00(C1Q0 c1q0, C1Q0 c1q02, C1Q0 c1q03, String str) {
        int i = c1q0.A01;
        int i2 = c1q0.A00;
        int i3 = c1q03.A01;
        int i4 = c1q03.A00;
        C1Q3 c1q3 = new C1Q3(i, i2, c1q02.A01, c1q02.A00);
        str.getClass();
        return new C26801Py(c1q3, str, i3, i4);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static C1Pk A01(SearchResult searchResult) {
        searchResult.getClass();
        C1PD c1pdA00 = C1PG.A00(searchResult.getGenericDocument());
        String packageName = searchResult.getPackageName();
        String databaseName = searchResult.getDatabaseName();
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        ArrayList arrayListA0t2 = AnonymousClass000.A0t();
        Bundle bundleA0J = AnonymousClass000.A0J();
        ArrayList arrayListA0t3 = AnonymousClass000.A0t();
        packageName.getClass();
        databaseName.getClass();
        double rankingSignal = searchResult.getRankingSignal();
        List<SearchResult.MatchInfo> matchInfos = searchResult.getMatchInfos();
        for (int i = 0; i < matchInfos.size(); i++) {
            SearchResult.MatchInfo matchInfo = matchInfos.get(i);
            matchInfo.getClass();
            String propertyPath = matchInfo.getPropertyPath();
            new C1Q0(0, 0);
            C1Q0 c1q0 = new C1Q0(-1, -1);
            new C1Q0(0, 0);
            propertyPath.getClass();
            C1Q0 c1q02 = new C1Q0(matchInfo.getExactMatchRange().getStart(), matchInfo.getExactMatchRange().getEnd());
            C1Q0 c1q03 = new C1Q0(matchInfo.getSnippetRange().getStart(), matchInfo.getSnippetRange().getEnd());
            if (Build.VERSION.SDK_INT >= 33) {
                c1q0 = new C1Q0(C1QB.A01(matchInfo), C1QB.A00(matchInfo));
            }
            C26801Py c26801PyA00 = A00(c1q02, c1q03, c1q0, propertyPath);
            if (!AnonymousClass002.A1U(c26801PyA00.A00)) {
                throw AnonymousClass000.A0Y("This MatchInfo is already associated with a SearchResult and can't be reassigned");
            }
            arrayListA0t.add(c26801PyA00);
        }
        if (Build.VERSION.SDK_INT >= 34) {
            Iterator<SearchResult> it = C1QC.A00(searchResult).iterator();
            while (it.hasNext()) {
                arrayListA0t3.add(A01(it.next()));
            }
        }
        if (C26811Pz.A01()) {
            List<Double> listA00 = C1Q2.A00(searchResult);
            for (int i2 = 0; i2 < listA00.size(); i2++) {
                arrayListA0t2.add(listA00.get(i2));
            }
            try {
                Map<String, List<String>> mapA01 = C1Q2.A01(searchResult);
                mapA01.getClass();
                bundleA0J.clear();
                Iterator itA10 = AnonymousClass002.A10(mapA01);
                while (itA10.hasNext()) {
                    Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                    entryA0x.getKey().getClass();
                    entryA0x.getValue().getClass();
                    ArrayList arrayListA0w = AnonymousClass002.A0w((List) entryA0x.getValue());
                    for (int i3 = 0; i3 < ((List) entryA0x.getValue()).size(); i3++) {
                        Object obj = ((List) entryA0x.getValue()).get(i3);
                        obj.getClass();
                        arrayListA0w.add(obj);
                    }
                    bundleA0J.putStringArrayList(AnonymousClass001.A0m(entryA0x), arrayListA0w);
                }
            } catch (NoSuchMethodError e) {
                Log.e("AppSearchSearchResPlatC", "Failed to set parent type map.", e);
            }
        }
        return new C1Pk(bundleA0J, c1pdA00.A00, packageName, databaseName, arrayListA0t, arrayListA0t3, arrayListA0t2, rankingSignal);
    }

    private void A02(C1PF c1pf, C1PD c1pd, String str, Set<String> set) {
        C1JK c1jk = new C1JK();
        Iterator<String> it = set.iterator();
        while (it.hasNext()) {
            String strA0k = AnonymousClass001.A0k(it);
            if (strA0k.startsWith(AbstractC10410d4.A0G(str, "."))) {
                c1jk.add(AnonymousClass000.A0h(strA0k, str.length()));
            }
        }
        if (c1jk.isEmpty()) {
            return;
        }
        C1PF c1pf2 = new C1PF(c1pd);
        Iterator it2 = Collections.unmodifiableSet(c1pd.A00.A09.keySet()).iterator();
        while (it2.hasNext()) {
            String strA0k2 = AnonymousClass001.A0k(it2);
            C1PD c1pdA06 = c1pd.A06(strA0k2);
            if (c1pdA06 != null) {
                A02(c1pf2, c1pdA06, strA0k2, c1jk);
            } else if (!c1jk.contains(strA0k2)) {
                strA0k2.getClass();
                c1pf2.A01.A07.remove(strA0k2);
            }
        }
        c1pf.A01(str, new C1PD(c1pf2.A01.A00()));
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x007d, code lost:
    
        r39.A05(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0082, code lost:
    
        return;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0141  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0160  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x01b1  */
    /* JADX WARN: Removed duplicated region for block: B:81:0x022b A[LOOP:6: B:79:0x0225->B:81:0x022b, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0247  */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0254  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0266  */
    /* JADX WARN: Type inference failed for: r10v0, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r10v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r10v2, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r18v0, types: [android.os.Bundle] */
    /* JADX WARN: Type inference failed for: r21v0, types: [X.1P3, X.1P5] */
    /* JADX WARN: Type inference failed for: r37v0, types: [X.1Ph] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final /* synthetic */ void A03(android.app.appsearch.AppSearchResult r38, X.C34701l5 r39) {
        /*
            Method dump skipped, instructions count: 782
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1Ph.A03(android.app.appsearch.AppSearchResult, X.1l5):void");
    }

    @Override // X.C1Q7
    public final ListenableFuture<List<C1Pk>> A8U() {
        final C34701l5 c34701l5 = new C34701l5();
        this.A00.getNextPage(this.A03, new Consumer() { // from class: X.1QA
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.A00.A03((AppSearchResult) obj, c34701l5);
            }
        });
        return c34701l5;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A00.close();
    }
}
