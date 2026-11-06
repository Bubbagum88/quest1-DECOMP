package com.oculus.store;

import X.AbstractC10410d4;
import X.AbstractC17080q6;
import X.AbstractC17620r8;
import X.AbstractC18100rz;
import X.AbstractC220410t;
import X.AbstractC29491bX;
import X.AbstractC30911e2;
import X.AbstractC31141eW;
import X.AbstractC32351gh;
import X.C11970fh;
import X.C12060fs;
import X.C12230gM;
import X.C14590ky;
import X.C15730nI;
import X.C17850rZ;
import X.C1M2;
import X.C1VU;
import X.C24621Dd;
import X.C24711Do;
import X.C2O2;
import X.C2RN;
import X.C31781fj;
import X.InterfaceC11790fN;
import X.InterfaceC14570kv;
import X.InterfaceC17170qF;
import X.InterfaceC17250qS;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.os.PersistableBundle;
import android.util.Log;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.oculus.store.GraphQLPrefetchJobService;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.coroutines.jvm.internal.DebugMetadata;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class GraphQLPrefetchJobService extends JobService {

    @DebugMetadata(c = "com.oculus.store.GraphQLPrefetchJobService$onStartJob$1", f = "GraphQLPrefetchJobService.kt", l = {112}, m = "invokeSuspend", v = 2)
    /* renamed from: com.oculus.store.GraphQLPrefetchJobService$onStartJob$1, reason: invalid class name */
    public final class AnonymousClass1 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
        public final /* synthetic */ JobParameters $params;
        public int I$0;
        public int I$1;
        public int I$2;
        public int I$3;
        public long J$0;
        public long J$1;
        public long J$2;
        public long J$3;
        public long J$4;
        public Object L$0;
        public Object L$1;
        public Object L$2;
        public Object L$3;
        public boolean Z$0;
        public boolean Z$1;
        public int label;
        public final /* synthetic */ GraphQLPrefetchJobService this$0;

        @DebugMetadata(c = "com.oculus.store.GraphQLPrefetchJobService$onStartJob$1$1", f = "GraphQLPrefetchJobService.kt", l = {189, 191, 205}, m = "invokeSuspend", v = 2)
        /* renamed from: com.oculus.store.GraphQLPrefetchJobService$onStartJob$1$1, reason: invalid class name and collision with other inner class name */
        public final class C00011 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super C2RN>, Object> {
            public final /* synthetic */ InterfaceC17250qS $accountAuthProvider;
            public final /* synthetic */ boolean $enableDsat;
            public final /* synthetic */ JobParameters $params;
            public final /* synthetic */ QuickPerformanceLogger $qpl;
            public final /* synthetic */ List<C15730nI> $queries;
            public final /* synthetic */ boolean $shouldReschedule;
            public Object L$0;
            public int label;
            public final /* synthetic */ GraphQLPrefetchJobService this$0;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            /* JADX WARN: Incorrect types in method signature: (ZLX/0qS;Lcom/oculus/store/GraphQLPrefetchJobService;Landroid/app/job/JobParameters;Lcom/facebook/quicklog/QuickPerformanceLogger;Ljava/util/List<LX/0nI;>;ZLX/0qF<-Lcom/oculus/store/GraphQLPrefetchJobService$onStartJob$1$1;>;)V */
            public C00011(JobParameters jobParameters, QuickPerformanceLogger quickPerformanceLogger, InterfaceC17250qS interfaceC17250qS, GraphQLPrefetchJobService graphQLPrefetchJobService, List list, InterfaceC17170qF interfaceC17170qF, boolean z, boolean z2) {
                super(interfaceC17170qF, 2);
                this.$enableDsat = z;
                this.$accountAuthProvider = interfaceC17250qS;
                this.this$0 = graphQLPrefetchJobService;
                this.$params = jobParameters;
                this.$qpl = quickPerformanceLogger;
                this.$queries = list;
                this.$shouldReschedule = z2;
            }

            @Override // X.AbstractC31141eW
            public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
                boolean z = this.$enableDsat;
                return new C00011(this.$params, this.$qpl, this.$accountAuthProvider, this.this$0, this.$queries, interfaceC17170qF, z, this.$shouldReschedule);
            }

            @Override // X.C2O2
            public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
                return AbstractC31141eW.A01(interfaceC17170qF, interfaceC11790fN, this);
            }
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        /* JADX WARN: Incorrect types in method signature: (Lcom/oculus/store/GraphQLPrefetchJobService;Landroid/app/job/JobParameters;LX/0qF<-Lcom/oculus/store/GraphQLPrefetchJobService$onStartJob$1;>;)V */
        public AnonymousClass1(JobParameters jobParameters, GraphQLPrefetchJobService graphQLPrefetchJobService, InterfaceC17170qF interfaceC17170qF) {
            super(interfaceC17170qF, 2);
            this.this$0 = graphQLPrefetchJobService;
            this.$params = jobParameters;
        }

        /* JADX WARN: Can't wrap try/catch for region: R(10:0|2|(2:4|(1:6)(2:7|8))(2:9|(3:11|12|13)(8:14|(1:16)(1:30)|17|(1:19)(1:29)|20|(1:22)(1:28)|23|(4:34|(1:36)(1:42)|37|(2:39|(1:41)))))|103|43|(2:45|48)|49|(4:51|(1:53)|54|(2:56|(2:58|(4:60|(1:62)|63|(3:65|(5:70|(4:73|(3:106|75|109)(1:108)|107|71)|105|76|(3:(1:79)(1:83)|80|(1:82)(5:84|(1:86)(1:100)|87|(1:89)(3:(1:92)(1:96)|93|(1:95)(2:97|(1:99)(1:102)))|90))(1:101))(1:68)|69)(0))(0))(0))(0))(0)|12|13) */
        /* JADX WARN: Code restructure failed: missing block: B:46:0x014d, code lost:
        
            r2 = move-exception;
         */
        /* JADX WARN: Code restructure failed: missing block: B:47:0x014e, code lost:
        
            r6.markerAnnotate(51712868, "device_check_exception", "true");
            android.util.Log.e("GraphQLPrefetchJobService", "Failed to get device admin", r2);
            r1 = false;
         */
        /* JADX WARN: Removed duplicated region for block: B:101:0x02aa  */
        /* JADX WARN: Removed duplicated region for block: B:53:0x016f  */
        /* JADX WARN: Removed duplicated region for block: B:58:0x017b  */
        /* JADX WARN: Removed duplicated region for block: B:60:0x017e A[PHI: r2
  0x017e: PHI (r2v17 boolean) = (r2v13 boolean), (r2v18 boolean) binds: [B:59:0x017c, B:57:0x0179] A[DONT_GENERATE, DONT_INLINE]] */
        /* JADX WARN: Removed duplicated region for block: B:62:0x0187 A[PHI: r2
  0x0187: PHI (r2v16 boolean) = (r2v13 boolean), (r2v17 boolean) binds: [B:59:0x017c, B:61:0x0185] A[DONT_GENERATE, DONT_INLINE]] */
        @Override // X.AbstractC31141eW
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final java.lang.Object A02(java.lang.Object r34) throws java.lang.Exception {
            /*
                Method dump skipped, instructions count: 707
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.store.GraphQLPrefetchJobService.AnonymousClass1.A02(java.lang.Object):java.lang.Object");
        }

        @Override // X.AbstractC31141eW
        public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
            return new AnonymousClass1(this.$params, this.this$0, interfaceC17170qF);
        }

        @Override // X.C2O2
        public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super C2RN> interfaceC17170qF) {
            return ((AnonymousClass1) A03(interfaceC11790fN, interfaceC17170qF)).A02(C2RN.A00);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0018  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.String A00(android.accounts.Account r9, android.accounts.AccountManager r10, X.C17770rQ r11, java.lang.String r12) throws java.lang.Exception {
        /*
            r7 = 0
            java.lang.String r3 = "GraphQLPrefetchJobService"
            r5 = r9
            r6 = r12
            if (r11 == 0) goto L18
            X.0rT r1 = r11.A8a(r9, r12)
            if (r1 == 0) goto L16
            boolean r0 = r1.A02
            if (r0 != 0) goto L16
            java.lang.String r0 = r1.A00
        L13:
            if (r0 == 0) goto L18
        L15:
            return r0
        L16:
            r0 = 0
            goto L13
        L18:
            r8 = 0
            r4 = r10
            r9 = r7
            r10 = r7
            android.accounts.AccountManagerFuture r4 = r4.getAuthToken(r5, r6, r7, r8, r9, r10)     // Catch: java.lang.Exception -> L39
            java.util.concurrent.TimeUnit r2 = java.util.concurrent.TimeUnit.MILLISECONDS     // Catch: java.lang.Exception -> L39
            r0 = 10000(0x2710, double:4.9407E-320)
            java.lang.Object r1 = r4.getResult(r0, r2)     // Catch: java.lang.Exception -> L39
            android.os.Bundle r1 = (android.os.Bundle) r1     // Catch: java.lang.Exception -> L39
            java.lang.String r0 = "authtoken"
            java.lang.String r0 = r1.getString(r0)     // Catch: java.lang.Exception -> L39
            if (r0 == 0) goto L38
            if (r11 == 0) goto L15
            r11.ALZ(r5, r12, r0)     // Catch: java.lang.Exception -> L39
            return r0
        L38:
            return r7
        L39:
            r1 = move-exception
            boolean r0 = r1 instanceof android.accounts.AuthenticatorException
            if (r0 != 0) goto L47
            boolean r0 = r1 instanceof java.io.IOException
            if (r0 != 0) goto L47
            boolean r0 = r1 instanceof android.accounts.OperationCanceledException
            if (r0 != 0) goto L47
            throw r1
        L47:
            java.lang.String r0 = "Error fetching token"
            android.util.Log.e(r3, r0, r1)
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.store.GraphQLPrefetchJobService.A00(android.accounts.Account, android.accounts.AccountManager, X.0rQ, java.lang.String):java.lang.String");
    }

    public static final void A01(final JobParameters jobParameters, final QuickPerformanceLogger quickPerformanceLogger, final GraphQLPrefetchJobService graphQLPrefetchJobService, String str, final String str2, List list, final boolean z) {
        quickPerformanceLogger.markerPoint(51712868, "get_access_tokens_end");
        double d = graphQLPrefetchJobService.getResources().getDisplayMetrics().density;
        C12230gM c12230gM = new C12230gM("x-oc-fetch-category", "prefetch");
        Map mapSingletonMap = Collections.singletonMap(c12230gM.first, c12230gM.second);
        C1M2 c1m2 = (C1M2) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0O);
        final C14590ky c14590ky = new C14590ky(graphQLPrefetchJobService);
        final AtomicInteger atomicInteger = new AtomicInteger(list.size());
        Iterator it = list.iterator();
        int i = 0;
        while (it.hasNext()) {
            C15730nI c15730nI = (C15730nI) it.next();
            final long j = c15730nI.A01;
            final JSONObject jSONObject = c15730nI.A04;
            final int i2 = c15730nI.A00;
            final Integer num = c15730nI.A02;
            AbstractC17620r8.A01(jSONObject, d);
            final String strA0C = AbstractC10410d4.A0C("prefetch_", i);
            quickPerformanceLogger.markerPoint(51712868, AbstractC10410d4.A0G(strA0C, "_start"));
            quickPerformanceLogger.markerAnnotate(51712868, AbstractC10410d4.A0G(strA0C, "_doc_id"), j);
            AbstractC18100rz.A00(new InterfaceC14570kv() { // from class: X.0rK
                @Override // X.InterfaceC14570kv
                public final void AFd(String str3) {
                }

                @Override // X.InterfaceC14570kv
                public final void AHY(String str3) throws JSONException {
                    C12060fs.A0P(str3, 0);
                    long j2 = j;
                    C14590ky c14590ky2 = c14590ky;
                    JSONObject jSONObject2 = jSONObject;
                    c14590ky2.A01(false, num, str2, str3, null, jSONObject2, i2, j2, true);
                    QuickPerformanceLogger quickPerformanceLogger2 = quickPerformanceLogger;
                    quickPerformanceLogger2.markerPoint(51712868, AbstractC10410d4.A0G(strA0C, "_end"));
                    if (atomicInteger.decrementAndGet() == 0) {
                        GraphQLPrefetchJobService graphQLPrefetchJobService2 = graphQLPrefetchJobService;
                        graphQLPrefetchJobService2.jobFinished(jobParameters, false);
                        if (z) {
                            AbstractC18110s5.A00(graphQLPrefetchJobService2.getApplicationContext());
                        }
                        quickPerformanceLogger2.markerEnd(51712868, (short) 2);
                    }
                }

                @Override // X.InterfaceC14570kv
                public final void onFailure(String str3) {
                    C12060fs.A0P(str3, 0);
                    Log.e("GraphQLPrefetchJobService", AbstractC10410d4.A0G("Failed prefetch", str3));
                    QuickPerformanceLogger quickPerformanceLogger2 = quickPerformanceLogger;
                    String str4 = strA0C;
                    quickPerformanceLogger2.markerAnnotate(51712868, AbstractC10410d4.A0G(str4, "_fail_reason"), str3);
                    quickPerformanceLogger2.markerPoint(51712868, AbstractC10410d4.A0G(str4, "_end"));
                    if (atomicInteger.decrementAndGet() == 0) {
                        GraphQLPrefetchJobService graphQLPrefetchJobService2 = graphQLPrefetchJobService;
                        graphQLPrefetchJobService2.jobFinished(jobParameters, false);
                        if (z) {
                            AbstractC18110s5.A00(graphQLPrefetchJobService2.getApplicationContext());
                        }
                        quickPerformanceLogger2.markerEnd(51712868, (short) 2);
                    }
                }
            }, str, mapSingletonMap, c1m2, jSONObject, j);
            i++;
        }
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(JobParameters jobParameters) {
        C12060fs.A0P(jobParameters, 0);
        C11970fh c11970fhA00 = AbstractC17080q6.A00("GraphQLPrefetchJobService", AbstractC32351gh.A00, new C17850rZ(21));
        AnonymousClass1 anonymousClass1 = new AnonymousClass1(jobParameters, this, null);
        AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, anonymousClass1, c11970fhA00);
        return true;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        C12060fs.A0P(jobParameters, 0);
        PersistableBundle extras = jobParameters.getExtras();
        C12060fs.A0L(extras);
        return extras.getBoolean("PARAMETERS_REPEATED", false);
    }
}
