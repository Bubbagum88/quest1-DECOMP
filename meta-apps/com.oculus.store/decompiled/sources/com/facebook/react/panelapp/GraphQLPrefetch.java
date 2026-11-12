package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC11420ej;
import X.AbstractC11960fg;
import X.AbstractC16150o7;
import X.AbstractC16610p2;
import X.AbstractC17600r5;
import X.AbstractC17620r8;
import X.AbstractC18100rz;
import X.AbstractC220410t;
import X.AbstractC229515d;
import X.AbstractC24531Cs;
import X.AbstractC30761dm;
import X.AbstractC30911e2;
import X.AbstractC30941e5;
import X.AbstractC32351gh;
import X.AbstractC32651hE;
import X.AnonymousClass035;
import X.AnonymousClass130;
import X.C05410Mq;
import X.C11970fh;
import X.C12060fs;
import X.C12120g0;
import X.C12750hO;
import X.C12890hc;
import X.C13130i1;
import X.C14590ky;
import X.C15730nI;
import X.C17580r3;
import X.C1M2;
import X.C1VU;
import X.C1X5;
import X.C223712k;
import X.C229615e;
import X.C2RN;
import X.C31781fj;
import X.ExecutorC32081gG;
import X.InterfaceC11790fN;
import X.InterfaceC14570kv;
import X.InterfaceC17570r2;
import X.InterfaceC17660rC;
import android.content.Context;
import android.content.SharedPreferences;
import android.os.Trace;
import android.util.Log;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.panelapp.GraphQLPrefetch;
import java.util.Calendar;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.Map;
import java.util.concurrent.ConcurrentLinkedQueue;
import org.json.JSONException;
import org.json.JSONObject;

@ReactModule(name = "GraphQLPrefetch", needsEagerInit = true)
/* loaded from: classes.dex */
public final class GraphQLPrefetch extends AbstractC17600r5 {
    public String A00;
    public String A01;
    public List<C15730nI> A02;
    public InterfaceC17570r2<C2RN> A03;
    public boolean A04;
    public boolean A05;
    public final C229615e A06;
    public final C229615e A07;
    public final C14590ky A08;
    public final Boolean A09;
    public final ConcurrentLinkedQueue<ReadableMap> A0A;
    public final boolean A0B;
    public final Map<String, String> A0C;
    public final InterfaceC17660rC<List<C15730nI>> A0D;
    public final InterfaceC11790fN A0E;
    public final InterfaceC11790fN A0F;
    public final boolean A0G;
    public final boolean A0H;
    public final boolean A0I;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public GraphQLPrefetch(AbstractC05910Op abstractC05910Op, InterfaceC17660rC<List<C15730nI>> interfaceC17660rC, boolean z, Map<String, String> map, boolean z2, boolean z3, Boolean bool, boolean z4) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
        C12060fs.A0P(interfaceC17660rC, 1);
        this.A0D = interfaceC17660rC;
        this.A0B = z;
        this.A0C = map;
        this.A0I = z2;
        this.A0G = z3;
        this.A09 = bool;
        this.A0H = z4;
        this.A07 = AbstractC229515d.A00(AbstractC220410t.A0O);
        this.A06 = AbstractC229515d.A00(AbstractC220410t.A0N);
        this.A0A = new ConcurrentLinkedQueue<>();
        this.A08 = new C14590ky(abstractC05910Op);
        C11970fh c11970fhA01 = AbstractC11960fg.A01(AbstractC32651hE.A02(new C13130i1(null), AbstractC32351gh.A00));
        this.A0F = c11970fhA01;
        this.A0E = AbstractC11960fg.A01(AbstractC32651hE.A02(ExecutorC32081gG.A01, new C13130i1(null)));
        if (!z3) {
            A01(this);
            return;
        }
        AnonymousClass130 anonymousClass130 = new AnonymousClass130(this, null, 10);
        C17580r3 c17580r3 = new C17580r3(AbstractC30941e5.A01(C31781fj.A00, c11970fhA01));
        AbstractC30761dm.A00(c17580r3, c17580r3, anonymousClass130);
        this.A03 = c17580r3;
    }

    public static final void A00(QuickPerformanceLogger quickPerformanceLogger, GraphQLPrefetch graphQLPrefetch, String str, int i, long j) {
        Trace.endAsyncSection(AbstractC10410d4.A0E("GraphQLPrefetch docId=", j), i);
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerPoint(51707905, 0, AbstractC10410d4.A0G(str, "_end"));
        }
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerPoint(842465281, 0, AbstractC10410d4.A0G(str, "_end"));
        }
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerAnnotate(51707905, 0, AbstractC10410d4.A0G(str, "_has_succeeded"), true);
            quickPerformanceLogger.markerAnnotate(842465281, 0, AbstractC10410d4.A0G(str, "_has_succeeded"), true);
        }
        if (quickPerformanceLogger != null) {
            boolean z = graphQLPrefetch.A0B;
            quickPerformanceLogger.markerAnnotate(51707905, 0, "enable_prefetch_cache", z);
            quickPerformanceLogger.markerAnnotate(842465281, 0, "enable_prefetch_cache", z);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:24:0x0057  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(final com.facebook.react.panelapp.GraphQLPrefetch r11) {
        /*
            Method dump skipped, instructions count: 348
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.panelapp.GraphQLPrefetch.A01(com.facebook.react.panelapp.GraphQLPrefetch):void");
    }

    public static final void A02(GraphQLPrefetch graphQLPrefetch) {
        synchronized (graphQLPrefetch) {
            if (graphQLPrefetch.A05) {
                ConcurrentLinkedQueue<ReadableMap> concurrentLinkedQueue = graphQLPrefetch.A0A;
                if (!concurrentLinkedQueue.isEmpty()) {
                    if (!graphQLPrefetch.A0G) {
                        while (!concurrentLinkedQueue.isEmpty()) {
                            ReadableMap readableMapPoll = concurrentLinkedQueue.poll();
                            if (readableMapPoll != null) {
                                AbstractC05910Op abstractC05910Op = ((AbstractC24531Cs) graphQLPrefetch).A01;
                                AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                                abstractC05910Op.A0G("onGetPrefetchResponse", readableMapPoll);
                            } else {
                                Log.e("GraphQLPrefetch", "Failed to send response!");
                            }
                        }
                        return;
                    }
                    WritableNativeArray writableNativeArray = new WritableNativeArray();
                    while (!concurrentLinkedQueue.isEmpty()) {
                        ReadableMap readableMapPoll2 = concurrentLinkedQueue.poll();
                        if (readableMapPoll2 != null) {
                            writableNativeArray.pushMap(readableMapPoll2);
                        }
                    }
                    if (writableNativeArray.size() > 0) {
                        AbstractC05910Op abstractC05910Op2 = ((AbstractC24531Cs) graphQLPrefetch).A01;
                        AbstractC16150o7.A04(abstractC05910Op2, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
                        abstractC05910Op2.A0G("onGetPrefetchResponseBatch", writableNativeArray);
                    }
                }
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r14v0 com.facebook.react.panelapp.GraphQLPrefetch) */
    /* JADX WARN: Multi-variable type inference failed */
    public static final synchronized void A03(GraphQLPrefetch graphQLPrefetch) {
        synchronized (graphQLPrefetch) {
            if (graphQLPrefetch.A00 != null && graphQLPrefetch.A01 != null && !graphQLPrefetch.A04) {
                graphQLPrefetch.A04 = true;
                List<C15730nI> list = graphQLPrefetch.A02;
                if (list != null && !list.isEmpty() && graphQLPrefetch.A00 != null && graphQLPrefetch.A01 != null) {
                    List<C15730nI> list2 = graphQLPrefetch.A02;
                    if (list2 == null) {
                        throw new IllegalStateException("Required value was null.");
                    }
                    Iterator it = new C12120g0(new C1X5(list2, 29)).iterator();
                    while (it.hasNext()) {
                        C05410Mq c05410Mq = (C05410Mq) it.next();
                        int i = c05410Mq.A00;
                        C15730nI c15730nI = (C15730nI) c05410Mq.A01;
                        long j = c15730nI.A01;
                        JSONObject jSONObject = c15730nI.A04;
                        String[] strArrA05 = graphQLPrefetch.A05(c15730nI.A02, jSONObject, c15730nI.A00, i, j);
                        if (strArrA05 != null) {
                            ConcurrentLinkedQueue<ReadableMap> concurrentLinkedQueue = graphQLPrefetch.A0A;
                            for (String str : strArrA05) {
                                concurrentLinkedQueue.add(AbstractC17620r8.A00(str, jSONObject, j, true));
                            }
                            concurrentLinkedQueue.add(AbstractC17620r8.A00(null, jSONObject, j, false));
                            A02(graphQLPrefetch);
                        }
                    }
                    if (graphQLPrefetch.A05) {
                        graphQLPrefetch.A02 = null;
                    }
                }
                graphQLPrefetch.A04 = false;
            }
        }
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r1v0 com.facebook.react.panelapp.GraphQLPrefetch) */
    public static final synchronized void A04(GraphQLPrefetch graphQLPrefetch, String str) {
        synchronized (graphQLPrefetch) {
            graphQLPrefetch.A00 = str;
            A03(graphQLPrefetch);
        }
    }

    private final String[] A05(final Integer num, JSONObject jSONObject, final int i, final int i2, final long j) throws JSONException {
        String str;
        Integer num2;
        List listA0H;
        String str2 = null;
        String strOptString = null;
        final QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        final String strA0C = AbstractC10410d4.A0C("content_prefetch_", i2);
        Trace.beginAsyncSection(AbstractC10410d4.A0E("GraphQLPrefetch docId=", j), i2);
        if (qPLInstance != null) {
            qPLInstance.markerPoint(51707905, 0, AbstractC10410d4.A0G(strA0C, "_start"));
            qPLInstance.markerPoint(842465281, 0, AbstractC10410d4.A0G(strA0C, "_start"));
        }
        System.nanoTime();
        final String[] strArr = null;
        JSONObject jSONObject2 = jSONObject;
        if (i > 0 && this.A0B) {
            C14590ky c14590ky = this.A08;
            String str3 = this.A01;
            if (str3 == null) {
                throw new IllegalStateException("Required value was null.");
            }
            Boolean bool = this.A09;
            C12060fs.A0P(jSONObject2, 1);
            Context context = c14590ky.A00;
            SharedPreferences sharedPreferences = context.getSharedPreferences("GraphQLPrefetchCache", 0);
            C12060fs.A0L(sharedPreferences);
            boolean z = false;
            String string = sharedPreferences.getString(C14590ky.A00(c14590ky, bool, str3, jSONObject2, j), null);
            if (string != null) {
                try {
                    JSONObject jSONObject3 = new JSONObject(string);
                    jSONObject3.getLong("doc_id");
                    String string2 = jSONObject3.getString("query_response");
                    C12060fs.A0L(string2);
                    Calendar calendar = Calendar.getInstance();
                    calendar.setTimeInMillis(jSONObject3.getLong("expiration"));
                    Calendar calendar2 = Calendar.getInstance();
                    calendar2.setTimeInMillis(jSONObject3.getLong("entered"));
                    String strOptString2 = jSONObject3.optString("invalidation_strategy", "DEFAULT");
                    C12060fs.A0L(strOptString2);
                    if (strOptString2.equals("DEFAULT")) {
                        num2 = C1VU.A00;
                    } else {
                        if (!strOptString2.equals("TOP_OF_HOUR")) {
                            throw new IllegalArgumentException(strOptString2);
                        }
                        num2 = C1VU.A01;
                    }
                    strOptString = jSONObject3.optString("cache_tag");
                    str2 = string2;
                    Calendar calendar3 = Calendar.getInstance();
                    C12060fs.A0L(calendar3);
                    if (calendar3.compareTo(calendar) > 0 || (num2.intValue() == 1 && !(calendar2.get(11) == calendar3.get(11) && calendar2.get(6) == calendar3.get(6)))) {
                        SharedPreferences sharedPreferences2 = context.getSharedPreferences("GraphQLPrefetchCache", 0);
                        C12060fs.A0L(sharedPreferences2);
                        sharedPreferences2.edit().remove(C14590ky.A00(c14590ky, bool, str3, jSONObject2, j)).apply();
                    } else {
                        z = true;
                    }
                } catch (JSONException e) {
                    Log.e("GraphQLPrefetchCache", "Failed to read token from cache", e);
                    SharedPreferences sharedPreferences3 = context.getSharedPreferences("GraphQLPrefetchCache", 0);
                    C12060fs.A0L(sharedPreferences3);
                    jSONObject2 = jSONObject2;
                    sharedPreferences3.edit().remove(C14590ky.A00(c14590ky, bool, str3, jSONObject2, j)).apply();
                }
            }
            if (z) {
                List<String> listA00 = new C12750hO("\\n").A00(str2, 0);
                if (listA00.isEmpty()) {
                    listA0H = C12890hc.A00;
                    strArr = (String[]) listA0H.toArray(new String[0]);
                    A00(qPLInstance, this, strA0C, i2, j);
                } else {
                    ListIterator<String> listIterator = listA00.listIterator(listA00.size());
                    while (listIterator.hasPrevious()) {
                        if (listIterator.previous().length() != 0) {
                            listA0H = AbstractC11420ej.A0H(listA00, listIterator.nextIndex() + 1);
                            break;
                        }
                    }
                    listA0H = C12890hc.A00;
                    strArr = (String[]) listA0H.toArray(new String[0]);
                    A00(qPLInstance, this, strA0C, i2, j);
                }
            } else {
                strOptString = null;
            }
        }
        C1M2 c1m2 = (C1M2) this.A07.A00.get();
        String str4 = this.A00;
        if (str4 == null) {
            throw new IllegalStateException("Required value was null.");
        }
        final JSONObject jSONObject4 = jSONObject2;
        AbstractC18100rz.A00(new InterfaceC14570kv() { // from class: X.0r7
            @Override // X.InterfaceC14570kv
            public final void AFd(String str5) {
                C12060fs.A0P(str5, 0);
                long j2 = j;
                if (strArr == null) {
                    WritableNativeMap writableNativeMapA00 = AbstractC17620r8.A00(str5, jSONObject4, j2, true);
                    GraphQLPrefetch graphQLPrefetch = this;
                    graphQLPrefetch.A0A.add(writableNativeMapA00);
                    GraphQLPrefetch.A02(graphQLPrefetch);
                }
            }

            @Override // X.InterfaceC14570kv
            public final void AHY(String str5) throws JSONException {
                C12060fs.A0P(str5, 0);
                System.nanoTime();
                long j2 = j;
                if (strArr == null) {
                    WritableNativeMap writableNativeMapA00 = AbstractC17620r8.A00(null, jSONObject4, j2, false);
                    if (writableNativeMapA00 != null) {
                        GraphQLPrefetch graphQLPrefetch = this;
                        graphQLPrefetch.A0A.add(writableNativeMapA00);
                        GraphQLPrefetch.A02(graphQLPrefetch);
                    }
                    GraphQLPrefetch graphQLPrefetch2 = this;
                    int i3 = i2;
                    GraphQLPrefetch.A00(qPLInstance, graphQLPrefetch2, strA0C, i3, j2);
                }
                int i4 = i;
                if (i4 > 0) {
                    GraphQLPrefetch graphQLPrefetch3 = this;
                    if (graphQLPrefetch3.A0B) {
                        C14590ky c14590ky2 = graphQLPrefetch3.A08;
                        JSONObject jSONObject5 = jSONObject4;
                        String str6 = graphQLPrefetch3.A01;
                        AbstractC16150o7.A04(str6, "initialized prior to fetchQueries");
                        C12060fs.A0L(str6);
                        c14590ky2.A01(graphQLPrefetch3.A09, num, str6, str5, "APP_CACHE", jSONObject5, i4, j2, false);
                    }
                }
            }

            @Override // X.InterfaceC14570kv
            public final void onFailure(String str5) {
                C12060fs.A0P(str5, 0);
                Log.e("GraphQLPrefetch", AbstractC10410d4.A0G("Failed prefetch ", str5));
                if (strArr == null) {
                    long j2 = j;
                    WritableNativeMap writableNativeMapA00 = AbstractC17620r8.A00(null, jSONObject4, j2, false);
                    GraphQLPrefetch graphQLPrefetch = this;
                    graphQLPrefetch.A0A.add(writableNativeMapA00);
                    GraphQLPrefetch.A02(graphQLPrefetch);
                    int i3 = i2;
                    GraphQLPrefetch.A00(qPLInstance, graphQLPrefetch, strA0C, i3, j2);
                }
            }
        }, str4, this.A0C, c1m2, jSONObject2, j);
        if (qPLInstance != null) {
            if (strArr != null) {
                str = "hit_on_disk_cache";
                String strA0G = strOptString != null ? AbstractC10410d4.A0G("_tag_", strOptString) : "";
                StringBuilder sb = new StringBuilder();
                sb.append(strA0C);
                sb.append("_");
                sb.append(j);
                sb.append("_");
                sb.append(str);
                sb.append(strA0G);
                qPLInstance.markerPoint(842465281, 0, sb.toString());
            } else {
                str = "no_on_disk_cache";
            }
            StringBuilder sb2 = new StringBuilder();
            sb2.append(strA0C);
            sb2.append("_");
            sb2.append(j);
            sb2.append("_");
            sb2.append(str);
            sb2.append(strA0G);
            qPLInstance.markerPoint(842465281, 0, sb2.toString());
        }
        return strArr;
    }

    @Override // X.AbstractC17600r5
    public final WritableArray forceReadFromCache(String str, ReadableMap readableMap) throws JSONException, NumberFormatException {
        Object next;
        C12060fs.A0P(str, 0);
        C12060fs.A0P(readableMap, 1);
        List<C15730nI> list = this.A0D.get();
        C12060fs.A0L(list);
        Iterator<T> it = list.iterator();
        while (true) {
            if (!it.hasNext()) {
                next = null;
                break;
            }
            next = it.next();
            if (((C15730nI) next).A01 == Long.parseLong(str)) {
                break;
            }
        }
        C15730nI c15730nI = (C15730nI) next;
        if (c15730nI == null) {
            Log.e("GraphQLPrefetch", AbstractC10410d4.A0G("Query not configured for prefetch. DocId: ", str));
            return null;
        }
        String[] strArrA05 = A05(c15730nI.A02, new JSONObject(readableMap.toHashMap()), c15730nI.A00, 0, Long.parseLong(str));
        if (strArrA05 == null) {
            Log.e("GraphQLPrefetch", AbstractC10410d4.A0G("Cache not found for query with docId: ", str));
            return null;
        }
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        for (String str2 : strArrA05) {
            writableNativeArray.pushString(str2);
        }
        return writableNativeArray;
    }

    @Override // X.AbstractC17600r5
    public final synchronized WritableArray getPrefetchedQueries() {
        WritableNativeArray writableNativeArray;
        List<C15730nI> list;
        this.A05 = true;
        writableNativeArray = new WritableNativeArray();
        try {
            list = this.A02;
        } catch (JSONException e) {
            Log.e("GraphQLPrefetch", "Failed to encode JSON for getPrefetchQueries", e);
        }
        if (list != null) {
            for (C15730nI c15730nI : list) {
                WritableNativeMap writableNativeMap = new WritableNativeMap();
                writableNativeMap.putString("docId", String.valueOf(c15730nI.A01));
                writableNativeMap.putMap("variables", AbstractC16610p2.A01(c15730nI.A04));
                writableNativeArray.pushMap(writableNativeMap);
            }
            A02(this);
            if (this.A00 != null && this.A01 != null && !this.A04) {
                this.A02 = null;
            }
        } else {
            A02(this);
            if (this.A00 != null) {
                this.A02 = null;
            }
        }
        return writableNativeArray;
    }

    @Override // X.AbstractC17600r5
    public final void getPrefetchedQueriesAsync(Promise promise) {
        C12060fs.A0P(promise, 0);
        InterfaceC11790fN interfaceC11790fN = this.A0F;
        C223712k c223712k = new C223712k(promise, this, null, 14);
        AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, c223712k, interfaceC11790fN);
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        AbstractC11960fg.A02(this.A0F);
        AbstractC11960fg.A02(this.A0E);
        this.A0A.clear();
        this.A02 = null;
    }

    public /* synthetic */ GraphQLPrefetch(AbstractC05910Op abstractC05910Op, InterfaceC17660rC interfaceC17660rC, boolean z, Map map, boolean z2, boolean z3, Boolean bool, boolean z4, int i, AnonymousClass035 anonymousClass035) {
        this(abstractC05910Op, interfaceC17660rC, z, (i & 8) != 0 ? null : map, (i & 16) != 0 ? false : z2, (i & 32) != 0 ? false : z3, (i & 64) != 0 ? false : bool, (i & 128) != 0 ? false : z4);
    }
}
