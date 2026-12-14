package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.papaya.store.Record;
import com.google.common.collect.ImmutableMap;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.Map;

/* renamed from: X.0sP, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0sP {
    public static final ImmutableMap A02;
    public final Record A00;
    public final ImmutableMap A01;

    static {
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.put(-9L, EnumC10640st.MAPPED_INT);
        builder.put(-10L, EnumC10640st.MAPPED_FLOAT);
        builder.put(-11L, EnumC10640st.MAPPED_STRING);
        builder.put(-13L, EnumC10640st.MAPPED_INT_LIST);
        builder.put(-14L, EnumC10640st.MAPPED_FLOAT_LIST);
        builder.put(-15L, EnumC10640st.MAPPED_STRING_LIST);
        A02 = builder.build();
    }

    public C0sP(Record record) {
        ImmutableMap immutableMap = A02;
        this.A00 = record;
        this.A01 = immutableMap;
    }

    public final ListenableFuture A00(InterfaceC10650su interfaceC10650su, long j) {
        ImmutableMap immutableMap = this.A01;
        C01U it = immutableMap.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(it);
            interfaceC10650su.registerProperty(C0SA.A06(A0W.getKey()), (EnumC10640st) A0W.getValue(), j, OacrConstants.AUTO_SPEECH_DOMAIN);
        }
        Record record = this.A00;
        interfaceC10650su.registerRecord(record.mId, immutableMap.keySet(), j, OacrConstants.AUTO_SPEECH_DOMAIN);
        return interfaceC10650su.write(record.mId, record.mPropertyMap, null, 0L);
    }
}
