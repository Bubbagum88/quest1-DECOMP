package com.facebook.graphservice.interfaces;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.google.common.base.MoreObjects;
import com.oculus.autoupdates.database.AutoUpdatesDBContract;
import kotlin.AnonymousClass000;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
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

    @Nullable
    public final GraphQLQuery A0H;
    public final String A0I;
    public final String A0J;
    public final String A0K;

    @Source
    public final String A0L;
    public final boolean A0M;
    public final boolean A0N;
    public final boolean A0O;
    public final boolean A0P;

    /* loaded from: classes.dex */
    public @interface Source {
    }

    public final String toString() {
        MoreObjects.ToStringHelper toStringHelper = new MoreObjects.ToStringHelper(AnonymousClass000.A0L(this));
        toStringHelper.add("source", this.A0L);
        toStringHelper.add("isFinal", this.A0N);
        toStringHelper.add("isNetworkComplete", this.A0O);
        toStringHelper.add(AutoUpdatesDBContract.AutoUpdatesDBTable.COLS.ATTEMPTS, this.A00);
        toStringHelper.add("fbRequestId", this.A0J);
        toStringHelper.add("requestStart", this.A0C);
        toStringHelper.add("networkStart", this.A09);
        toStringHelper.add("networkEnd", this.A08);
        toStringHelper.add("parseStart", this.A0A);
        toStringHelper.add("requestEnd", this.A0B);
        toStringHelper.add("parsedDataSize", this.A01);
        toStringHelper.add("additiveParseTimeMs", this.A02);
        toStringHelper.add("networkChunksCount", this.A07);
        toStringHelper.add("additiveThreadHopTimeMs", this.A03);
        toStringHelper.add("fetchCachedResponseStart", this.A06);
        toStringHelper.add("fetchCachedResponseEnd", this.A05);
        toStringHelper.add("cachedResponseAge", this.A04);
        toStringHelper.add("freshResponse", this.A0M);
        toStringHelper.add("consistencySource", this.A0I);
        toStringHelper.add("serverStartTime", this.A0F);
        toStringHelper.add("serverFlushTime", this.A0E);
        toStringHelper.add("rejectedFromAdaptiveFetch", this.A0P);
        toStringHelper.add("prefetchPredictionID", this.A0K);
        toStringHelper.add("rtt", this.A0D);
        toStringHelper.add("upstreamLatency", this.A0G);
        return toStringHelper.toString();
    }

    @DoNotStrip
    public Summary(@Source String str, boolean z, boolean z2, String str2, int i, long j, long j2, long j3, long j4, long j5, int i2, long j6, long j7, long j8, long j9, long j10, long j11, boolean z3, int i3, int i4, String str3, String str4, String str5, boolean z4, boolean z5, boolean z6, String str6, long j12, long j13, long j14, long j15, boolean z7, String str7, long j16, long j17, @Nullable GraphQLQuery graphQLQuery) {
        this.A0L = str;
        this.A0N = z;
        this.A0O = z2;
        this.A0J = str2;
        this.A00 = i;
        this.A0C = j;
        this.A09 = j2;
        this.A08 = j3;
        this.A0A = j4;
        this.A0B = j5;
        this.A01 = i2;
        this.A02 = j6;
        this.A07 = j7;
        this.A03 = j8;
        this.A06 = j9;
        this.A05 = j10;
        this.A04 = j11;
        this.A0M = z3;
        this.A0I = str6;
        this.A0F = j12;
        this.A0E = j13;
        this.A0P = z7;
        this.A0K = str7;
        this.A0D = j16;
        this.A0G = j17;
        this.A0H = graphQLQuery;
    }

    @DoNotStrip
    public Summary(@Source String str, boolean z, boolean z2, String str2, int i, long j, long j2, long j3, long j4, long j5, int i2, long j6, long j7, long j8, long j9, long j10, long j11, boolean z3, int i3, int i4, String str3, String str4, String str5, boolean z4, boolean z5, boolean z6, String str6, long j12, long j13, long j14, long j15, boolean z7, String str7, long j16, long j17) {
        this(str, z, z2, str2, i, j, j2, j3, j4, j5, i2, j6, j7, j8, j9, j10, j11, z3, i3, i4, str3, str4, str5, z4, z5, z6, str6, j12, j13, j14, j15, z7, str7, j16, j17, null);
    }
}
