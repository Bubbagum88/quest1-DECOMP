package com.oculus.library.q4b;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.AbstractC006006j;
import kotlin.C003303x;
import kotlin.C03900dT;
import kotlin.C0C8;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u000e\n\u0000\n\u0002\u0010\r\n\u0000\n\u0002\u0018\u0002\n\u0000\u0010\u0000\u001a\u00020\u00012\u0006\u0010\u0002\u001a\u00020\u0003H\n¢\u0006\u0002\b\u0004"}, d2 = {"<anonymous>", "", "it", "Lcom/oculus/library/q4b/Q4BConfigHeader;", "invoke"}, k = 3, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class ConfigHeaderConverter$fromHeaders$1 extends AbstractC006006j implements C0C8<Q4BConfigHeader, CharSequence> {
    public static final ConfigHeaderConverter$fromHeaders$1 INSTANCE = new ConfigHeaderConverter$fromHeaders$1();

    public ConfigHeaderConverter$fromHeaders$1() {
        super(1);
    }

    @Override // kotlin.C0C8
    public final /* bridge */ /* synthetic */ CharSequence invoke(Q4BConfigHeader q4BConfigHeader) {
        Q4BConfigHeader q4BConfigHeader2 = q4BConfigHeader;
        C03900dT.A01(0, q4BConfigHeader2);
        return C003303x.A09(q4BConfigHeader2.key, Q4BAppDatabaseKt.keyValueSeparator, q4BConfigHeader2.value);
    }
}
