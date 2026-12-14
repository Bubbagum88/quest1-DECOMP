package X;

import com.facebook.papaya.store.Property;
import com.facebook.papaya.store.Record;
import com.google.common.collect.ImmutableMap;

/* renamed from: X.0sT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10500sT {
    public final C10880tc A00;
    public final ImmutableMap.Builder A01;
    public final ImmutableMap.Builder A02;
    public final ImmutableMap.Builder A03;
    public final ImmutableMap.Builder A04;
    public final ImmutableMap.Builder A05;
    public final ImmutableMap.Builder A06;

    public final C0sP A00() {
        C10880tc c10880tc = this.A00;
        ImmutableMap build = this.A01.build();
        ImmutableMap.Builder builder = c10880tc.A01;
        builder.put(-10L, new Property(-10L, build, EnumC10640st.MAPPED_FLOAT));
        builder.put(-9L, new Property(-9L, this.A03.build(), EnumC10640st.MAPPED_INT));
        builder.put(-11L, new Property(-11L, this.A05.build(), EnumC10640st.MAPPED_STRING));
        builder.put(-14L, new Property(-14L, this.A02.build(), EnumC10640st.MAPPED_FLOAT_LIST));
        builder.put(-13L, new Property(-13L, this.A04.build(), EnumC10640st.MAPPED_INT_LIST));
        builder.put(-15L, new Property(-15L, this.A06.build(), EnumC10640st.MAPPED_STRING_LIST));
        return new C0sP(new Record(null, c10880tc.A00.longValue(), builder.build(), 0L));
    }

    public final void A01(long j, long j2) {
        this.A03.put(Long.valueOf(j), Long.valueOf(j2));
    }

    public C10500sT(long j) {
        C10880tc c10880tc = new C10880tc();
        this.A00 = c10880tc;
        this.A01 = new ImmutableMap.Builder();
        this.A03 = new ImmutableMap.Builder();
        this.A05 = new ImmutableMap.Builder();
        this.A02 = new ImmutableMap.Builder();
        this.A04 = new ImmutableMap.Builder();
        this.A06 = new ImmutableMap.Builder();
        c10880tc.A00 = Long.valueOf(j);
    }
}
