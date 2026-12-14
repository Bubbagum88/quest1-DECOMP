package com.facebook.redex;

import X.AnonymousClass000;
import X.C11b;
import X.C12Q;
import X.C14321Ee;
import com.oculus.aidl.OVRServiceInterface;
import java.util.ArrayDeque;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.TreeMap;
import java.util.TreeSet;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentSkipListMap;

/* loaded from: classes2.dex */
public class IDxOConstructorShape5S0100000_1 implements C11b {
    public Object A00;
    public final int A01;

    public IDxOConstructorShape5S0100000_1(C12Q c12q, int i) {
        this.A01 = i;
        this.A00 = c12q;
    }

    @Override // X.C11b
    public final Object A1c() {
        switch (this.A01) {
            case 0:
                return new ConcurrentHashMap();
            case 1:
                return new TreeMap();
            case 2:
                return new LinkedHashMap();
            case 3:
                return new C14321Ee();
            case 4:
                return new TreeSet();
            case 5:
                return new LinkedHashSet();
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                return new ArrayDeque();
            case 7:
                return AnonymousClass000.A0R();
            default:
                return new ConcurrentSkipListMap();
        }
    }
}
