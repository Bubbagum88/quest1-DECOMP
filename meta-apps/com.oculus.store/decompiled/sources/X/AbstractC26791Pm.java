package X;

import android.app.appsearch.AppSearchManager;
import android.app.appsearch.AppSearchResult;
import android.app.appsearch.BatchResultCallback;
import android.app.appsearch.GenericDocument;
import android.app.appsearch.GetByDocumentIdRequest;
import android.app.appsearch.GlobalSearchSession;
import android.app.appsearch.SearchSpec;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.function.Consumer;
import java.util.function.Function;

/* renamed from: X.1Pm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC26791Pm {
    public static final Executor A00;

    static {
        if (C1QO.A00 == null) {
            synchronized (C1QO.class) {
                if (C1QO.A00 == null) {
                    C1QO.A00 = new C1QP();
                }
            }
        }
        A00 = Executors.newCachedThreadPool();
    }

    public static ListenableFuture<C1Px> A00(final C1QD c1qd) {
        AppSearchManager appSearchManager = (AppSearchManager) c1qd.A00.getSystemService(AppSearchManager.class);
        final C34701l5 c34701l5 = new C34701l5();
        appSearchManager.createGlobalSearchSession(c1qd.A01, new Consumer() { // from class: X.1Q6
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                AppSearchResult appSearchResult = (AppSearchResult) obj;
                AbstractC26791Pm.A01(appSearchResult, c1qd, c34701l5);
            }
        });
        return c34701l5;
    }

    public static /* synthetic */ void A01(AppSearchResult appSearchResult, C1QD c1qd, C34701l5 c34701l5) {
        if (!appSearchResult.isSuccess()) {
            c34701l5.A06(new C26741Pa(appSearchResult.getErrorMessage(), null, appSearchResult.getResultCode()));
        } else {
            final GlobalSearchSession globalSearchSession = (GlobalSearchSession) appSearchResult.getResultValue();
            final Executor executor = c1qd.A01;
            final Context context = c1qd.A00;
            c34701l5.A05(new C1Px(globalSearchSession, context, executor) { // from class: X.1Pi
                public final GlobalSearchSession A00;
                public final Context A01;
                public final C1QR A02;
                public final Map A03 = new C1P5(0);
                public final Executor A04;

                {
                    globalSearchSession.getClass();
                    this.A00 = globalSearchSession;
                    this.A04 = executor;
                    this.A01 = context;
                    this.A02 = new C1QR(context) { // from class: X.1QE
                        public final Context A00;

                        {
                            this.A00 = context;
                        }
                    };
                }

                /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Ljava/lang/String;LX/1Pq;)Lcom/google/common/util/concurrent/ListenableFuture<LX/1Q4<Ljava/lang/String;LX/1PD;>;>; */
                @Override // X.C1Px
                public final C34701l5 A5v(C1Pq c1Pq, String str, String str2) {
                    if (Build.VERSION.SDK_INT < 33) {
                        throw AnonymousClass000.A0q("GLOBAL_SEARCH_SESSION_GET_BY_ID is not supported on this AppSearch implementation.");
                    }
                    str.getClass();
                    str2.getClass();
                    c1Pq.getClass();
                    C34701l5 c34701l52 = new C34701l5();
                    GlobalSearchSession globalSearchSession2 = this.A00;
                    GetByDocumentIdRequest.Builder builder = new GetByDocumentIdRequest.Builder(c1Pq.A02);
                    Set<String> setUnmodifiableSet = c1Pq.A00;
                    if (setUnmodifiableSet == null) {
                        List<String> list = c1Pq.A03;
                        C1JK c1jk = new C1JK();
                        c1jk.A01 = C1JN.A00;
                        c1jk.A02 = C1JN.A01;
                        if (list != null) {
                            c1jk.addAll(list);
                        }
                        setUnmodifiableSet = Collections.unmodifiableSet(c1jk);
                        c1Pq.A00 = setUnmodifiableSet;
                    }
                    GetByDocumentIdRequest.Builder builderAddIds = builder.addIds(setUnmodifiableSet);
                    Bundle bundle = c1Pq.A01;
                    Set<String> setKeySet = bundle.keySet();
                    C1P5 c1p5 = new C1P5(setKeySet.size());
                    Iterator<String> it = setKeySet.iterator();
                    while (it.hasNext()) {
                        String strA0k = AnonymousClass001.A0k(it);
                        ArrayList<String> stringArrayList = bundle.getStringArrayList(strA0k);
                        if (stringArrayList != null) {
                            c1p5.put(strA0k, Collections.unmodifiableList(stringArrayList));
                        }
                    }
                    Iterator it2 = c1p5.entrySet().iterator();
                    while (it2.hasNext()) {
                        Map.Entry entryA0x = AnonymousClass001.A0x(it2);
                        builderAddIds.addProjection(AnonymousClass001.A0m(entryA0x), (Collection) entryA0x.getValue());
                    }
                    C1Q5.A00(new BatchResultCallback<K, PlatformValue>(c34701l52, new Function() { // from class: X.1Pb
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return C1PG.A00((GenericDocument) obj);
                        }
                    }) { // from class: X.1Pg
                        public final C34701l5<C1Q4<K, JetpackValue>> A00;
                        public final Function<PlatformValue, JetpackValue> A01;

                        {
                            this.A00 = c34701l52;
                            this.A01 = function;
                        }

                        /* JADX WARN: Multi-variable type inference failed */
                        /* JADX WARN: Removed duplicated region for block: B:12:0x0059  */
                        @Override // android.app.appsearch.BatchResultCallback
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        public final void onResult(android.app.appsearch.AppSearchBatchResult<K, PlatformValue> r13) {
                            /*
                                Method dump skipped, instructions count: 265
                                To view this dump add '--comments-level debug' option
                            */
                            throw new UnsupportedOperationException("Method not decompiled: X.C26771Pg.onResult(android.app.appsearch.AppSearchBatchResult):void");
                        }

                        @Override // android.app.appsearch.BatchResultCallback
                        public final void onSystemError(Throwable th) {
                            this.A00.A06(th);
                        }
                    }, builderAddIds.build(), globalSearchSession2, str, str2, this.A04);
                    return c34701l52;
                }

                /* JADX WARN: Type inference failed for: r0v20, types: [X.1P3, X.1P5] */
                /* JADX WARN: Type inference failed for: r0v28, types: [X.1P3, X.1P5] */
                @Override // X.C1Px
                public final C1Ph ALF(C1Pj c1Pj, String str) {
                    str.getClass();
                    c1Pj.getClass();
                    GlobalSearchSession globalSearchSession2 = this.A00;
                    Context context2 = this.A01;
                    SearchSpec.Builder builder = new SearchSpec.Builder();
                    String str2 = c1Pj.A07;
                    if (str2.isEmpty()) {
                        builder.setRankingStrategy(0);
                    } else {
                        if (Build.VERSION.SDK_INT < 34) {
                            throw AnonymousClass000.A0q("SEARCH_SPEC_ADVANCED_RANKING_EXPRESSION is not available on this AppSearch implementation.");
                        }
                        C1Pl.A01(builder, str2);
                    }
                    SearchSpec.Builder termMatch = builder.setTermMatch(c1Pj.A03);
                    List<String> list = c1Pj.A0E;
                    if (list == null) {
                        list = Collections.EMPTY_LIST;
                    }
                    SearchSpec.Builder builderAddFilterSchemas = termMatch.addFilterSchemas(list);
                    List<String> list2 = c1Pj.A0C;
                    if (list2 == null) {
                        list2 = Collections.EMPTY_LIST;
                    }
                    SearchSpec.Builder builderAddFilterNamespaces = builderAddFilterSchemas.addFilterNamespaces(list2);
                    List<String> list3 = c1Pj.A0D;
                    if (list3 == null) {
                        list3 = Collections.EMPTY_LIST;
                    }
                    builderAddFilterNamespaces.addFilterPackageNames(list3).setResultCountPerPage(c1Pj.A01).setOrder(0).setSnippetCount(0).setSnippetCountPerProperty(c1Pj.A02).setMaxSnippetSize(0);
                    int i = Build.VERSION.SDK_INT;
                    if (i >= 34 || C26811Pz.A00(context2) >= 340800000) {
                        Iterator<Map.Entry<String, List<String>>> it = c1Pj.A01().entrySet().iterator();
                        while (it.hasNext()) {
                            Map.Entry entryA0x = AnonymousClass001.A0x(it);
                            builder.addProjection(AnonymousClass001.A0m(entryA0x), (Collection) entryA0x.getValue());
                        }
                    }
                    if (!c1Pj.A02().isEmpty()) {
                        if (i < 34) {
                            throw AnonymousClass000.A0q("Property weights are not supported with this backend/Android API level combination.");
                        }
                        C1Pl.A02(builder, c1Pj.A02());
                    }
                    List<String> list4 = c1Pj.A09;
                    if (!list4.isEmpty()) {
                        if (list4.contains("NUMERIC_SEARCH") || list4.contains("VERBATIM_SEARCH") || list4.contains("LIST_FILTER_QUERY_LANGUAGE")) {
                            if (i < 34) {
                                throw AnonymousClass000.A0q("Advanced query features (NUMERIC_SEARCH, VERBATIM_SEARCH and LIST_FILTER_QUERY_LANGUAGE) are not supported with this backend/Android API level combination.");
                            }
                            C1Pl.A00(builder, c1Pj);
                        }
                        if (list4.contains("LIST_FILTER_HAS_PROPERTY_FUNCTION")) {
                            if (i < 35) {
                                throw AnonymousClass000.A0q("LIST_FILTER_HAS_PROPERTY_FUNCTION is not available on this AppSearch implementation.");
                            }
                            C1Pn.A00(builder, c1Pj);
                        }
                        if (list4.contains("LIST_FILTER_MATCH_SCORE_EXPRESSION_FUNCTION")) {
                            throw AnonymousClass000.A0q("LIST_FILTER_MATCH_SCORE_EXPRESSION_FUNCTION is not available on this AppSearch implementation.");
                        }
                    }
                    List<C16240oK> list5 = c1Pj.A08;
                    if (!list5.isEmpty()) {
                        if (!C26811Pz.A01()) {
                            throw AnonymousClass000.A0q("SCHEMA_EMBEDDING_PROPERTY_CONFIG is not available on this AppSearch implementation.");
                        }
                        C1PW.A01(builder, list5);
                        C1PW.A00(builder, c1Pj.A00);
                    }
                    if (!c1Pj.A0F.isEmpty()) {
                        throw AnonymousClass000.A0q("SEARCH_SPEC_SEARCH_STRING_PARAMETERS is not available on this AppSearch implementation.");
                    }
                    if (!c1Pj.A00().isEmpty()) {
                        if (i < 35) {
                            throw AnonymousClass000.A0q("SEARCH_SPEC_ADD_FILTER_PROPERTIES is not available on this AppSearch implementation.");
                        }
                        C1Pn.A01(builder, c1Pj.A00());
                    }
                    List<String> list6 = c1Pj.A0B;
                    if (!list6.isEmpty()) {
                        if (!C26811Pz.A01()) {
                            throw AnonymousClass000.A0q("SEARCH_SPEC_ADD_INFORMATIONAL_RANKING_EXPRESSIONS are not available on this AppSearch implementation.");
                        }
                        C1PW.A02(builder, list6);
                    }
                    if (!c1Pj.A0A.isEmpty()) {
                        throw AnonymousClass000.A0q("SEARCH_SPEC_ADD_FILTER_DOCUMENT_IDS is not available on this AppSearch implementation.");
                    }
                    if (list4.contains("SCHEMA_SCORABLE_PROPERTY_CONFIG")) {
                        throw AnonymousClass000.A0q("SCHEMA_SCORABLE_PROPERTY_CONFIG is not available on this AppSearch implementation.");
                    }
                    return new C1Ph(globalSearchSession2.search(str, builder.build()), context2, c1Pj, this.A04);
                }

                @Override // java.io.Closeable, java.lang.AutoCloseable
                public final void close() {
                    this.A00.close();
                }
            });
        }
    }
}
