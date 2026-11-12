package com.facebook.graphservice.interfaces;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class Summary {
    public final int A00;
    public final int A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final long A06;
    public final long A07;
    public final long A08;
    public final long A09;
    public final long A0A;
    public final long A0B;
    public final long A0C;
    public final long A0D;
    public final long A0E;
    public final long A0F;
    public final long A0G;
    public final long A0H;
    public final long A0I;
    public final GraphQLQuery A0J;
    public final String A0K;
    public final String A0L;
    public final String A0M;
    public final String A0N;
    public final List<Long> A0O;
    public final Map<String, String> A0P;
    public final boolean A0Q;
    public final boolean A0R;
    public final boolean A0S;
    public final boolean A0T;

    public Summary(String str, boolean z, boolean z2, String str2, int i, List<Long> list, long j, long j2, long j3, long j4, long j5, long j6, long j7, int i2, long j8, long j9, long j10, long j11, long j12, long j13, boolean z3, int i3, int i4, String str3, String str4, String str5, boolean z4, boolean z5, boolean z6, String str6, long j14, long j15, long j16, long j17, boolean z7, String str7, long j18, long j19, GraphQLQuery graphQLQuery, Map<String, String> map) {
        this.A0N = str;
        this.A0R = z;
        this.A0S = z2;
        this.A0L = str2;
        this.A00 = i;
        this.A0O = list;
        this.A0E = j;
        this.A0C = j2;
        this.A0D = j3;
        this.A09 = j4;
        this.A08 = j5;
        this.A0A = j6;
        this.A0B = j7;
        this.A01 = i2;
        this.A02 = j8;
        this.A07 = j9;
        this.A03 = j10;
        this.A06 = j11;
        this.A05 = j12;
        this.A04 = j13;
        this.A0Q = z3;
        this.A0K = str6;
        this.A0H = j14;
        this.A0G = j15;
        this.A0T = z7;
        this.A0M = str7;
        this.A0F = j18;
        this.A0I = j19;
        this.A0J = graphQLQuery;
        this.A0P = map;
    }

    /* JADX WARN: Type inference failed for: r3v0, types: [com.google.common.base.MoreObjects$ToStringHelper, java.lang.Object] */
    public final String toString() {
        final String strA0g = AnonymousClass000.A0g(this);
        ?? r3 = new Object(strA0g) { // from class: com.google.common.base.MoreObjects$ToStringHelper
            public final String className;
            public final ValueHolder holderHead;
            public ValueHolder holderTail;

            public final class UnconditionalValueHolder extends ValueHolder {
            }

            public class ValueHolder {
                public String name;
                public ValueHolder next;
                public Object value;
            }

            {
                ValueHolder valueHolder = new ValueHolder();
                this.holderHead = valueHolder;
                this.holderTail = valueHolder;
                strA0g.getClass();
                this.className = strA0g;
            }

            private MoreObjects$ToStringHelper addUnconditionalHolder(String name, Object value) {
                UnconditionalValueHolder unconditionalValueHolder = new UnconditionalValueHolder();
                this.holderTail.next = unconditionalValueHolder;
                this.holderTail = unconditionalValueHolder;
                unconditionalValueHolder.value = value;
                unconditionalValueHolder.name = name;
                return this;
            }

            public MoreObjects$ToStringHelper add(String name, Object value) {
                ValueHolder valueHolder = new ValueHolder();
                this.holderTail.next = valueHolder;
                this.holderTail = valueHolder;
                valueHolder.value = value;
                valueHolder.name = name;
                return this;
            }

            public String toString() {
                StringBuilder sbA0m = AnonymousClass000.A0m(32);
                sbA0m.append(this.className);
                sbA0m.append('{');
                String str = "";
                for (ValueHolder valueHolder = this.holderHead.next; valueHolder != null; valueHolder = valueHolder.next) {
                    Object obj = valueHolder.value;
                    sbA0m.append(str);
                    String str2 = valueHolder.name;
                    if (str2 != null) {
                        AnonymousClass002.A1A(str2, sbA0m);
                    }
                    if (obj == null || !obj.getClass().isArray()) {
                        sbA0m.append(obj);
                    } else {
                        AnonymousClass003.A14(sbA0m, obj);
                    }
                    str = ", ";
                }
                return AnonymousClass002.A0q(sbA0m);
            }

            public MoreObjects$ToStringHelper add(String name, boolean value) {
                addUnconditionalHolder(name, String.valueOf(value));
                return this;
            }

            public MoreObjects$ToStringHelper add(String name, long value) {
                addUnconditionalHolder(name, String.valueOf(value));
                return this;
            }

            public MoreObjects$ToStringHelper add(String name, int value) {
                addUnconditionalHolder(name, String.valueOf(value));
                return this;
            }
        };
        r3.add("source", this.A0N);
        r3.add("isFinal", this.A0R);
        r3.add("isNetworkComplete", this.A0S);
        r3.add("attempts", this.A00);
        r3.add("retryTimes", this.A0O);
        r3.add("fbRequestId", this.A0L);
        r3.add("requestStart", this.A0E);
        r3.add("requestFirstByteFlushed", this.A0C);
        r3.add("requestLastByteAcked", this.A0D);
        r3.add("networkStart", this.A09);
        r3.add("networkEnd", this.A08);
        r3.add("parseStart", this.A0A);
        r3.add("requestEnd", this.A0B);
        r3.add("parsedDataSize", this.A01);
        r3.add("additiveParseTimeMs", this.A02);
        r3.add("networkChunksCount", this.A07);
        r3.add("additiveThreadHopTimeMs", this.A03);
        r3.add("fetchCachedResponseStart", this.A06);
        r3.add("fetchCachedResponseEnd", this.A05);
        r3.add("cachedResponseAge", this.A04);
        r3.add("freshCacheResponse", this.A0Q);
        r3.add("consistencySource", this.A0K);
        r3.add("serverStartTime", this.A0H);
        r3.add("serverFlushTime", this.A0G);
        r3.add("rejectedFromAdaptiveFetch", this.A0T);
        r3.add("prefetchPredictionID", this.A0M);
        r3.add("rtt", this.A0F);
        r3.add("upstreamLatency", this.A0I);
        r3.add("trackedResponseHeaders", this.A0P);
        return r3.toString();
    }

    public Summary(String str, boolean z, boolean z2, String str2, int i, List<Long> list, long j, long j2, long j3, long j4, long j5, long j6, long j7, int i2, long j8, long j9, long j10, long j11, long j12, long j13, boolean z3, int i3, int i4, String str3, String str4, String str5, boolean z4, boolean z5, boolean z6, String str6, long j14, long j15, long j16, long j17, boolean z7, String str7, long j18, long j19, Map<String, String> map) {
        this(str, z, z2, str2, i, list, j, j2, j3, j4, j5, j6, j7, i2, j8, j9, j10, j11, j12, j13, z3, i3, i4, str3, str4, str5, z4, z5, z6, str6, j14, j15, j16, j17, z7, str7, j18, j19, null, map);
    }
}
