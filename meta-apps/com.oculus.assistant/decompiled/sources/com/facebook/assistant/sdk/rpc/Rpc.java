package com.facebook.assistant.sdk.rpc;

import X.AnonymousClass000;
import X.C02300Mu;
import X.C02910Rs;
import X.C02940Rv;
import X.C05470eE;
import X.C06360gV;
import X.C06900iO;
import X.C0TI;
import com.facebook.messenger.assistant.thrift.RpcData;
import com.facebook.messenger.assistant.thrift.RpcDataUnion;
import java.nio.ByteBuffer;
import java.util.HashMap;
import java.util.concurrent.atomic.AtomicLong;

/* loaded from: classes2.dex */
public final class Rpc {
    public RpcSender A00;
    public final C02300Mu A01;
    public final HashMap A02;
    public final HashMap A03;
    public final AtomicLong A04;
    public final C0TI A05;

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public Rpc() {
        /*
            r8 = this;
            r1 = 0
            r6 = 0
            r5 = 15
            r0 = r8
            r2 = r1
            r3 = r1
            r4 = r1
            r0.<init>(r1, r2, r3, r4, r5, r6)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.sdk.rpc.Rpc.<init>():void");
    }

    /* JADX WARN: Can't wrap try/catch for region: R(15:0|1|(1:3)|79|(2:6|(10:8|9|10|(1:(2:13|14)(2:38|39))(2:40|(4:42|(3:44|(6:46|(1:48)|49|(1:51)|52|32)|(1:30))|24|25)(5:53|54|(2:56|(2:58|(2:60|(2:62|63))(2:64|65)))|66|67))|15|(5:17|(3:19|(1:21)|22)(3:33|(1:35)|36)|(3:27|(2:31|32)|(0))|24|25)|37|(0)|24|25))|78|9|10|(0)(0)|15|(0)|37|(0)|24|25) */
    /* JADX WARN: Code restructure failed: missing block: B:4:0x0010, code lost:
    
        if (((kotlin.coroutines.jvm.internal.KtCImplShape0S0501000) r17).A06 != 0) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:68:0x01e0, code lost:
    
        r12 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:69:0x01e1, code lost:
    
        r1 = X.AnonymousClass000.A0O("call ");
        X.C0S9.A10(r2, r1, 0);
        r1.append(':');
        X.C0S9.A10(r2, r1, 1);
        X.C0LX.A0J("assistant.Rpc", X.AnonymousClass000.A0D(r12, " failed: ", r1));
        r2 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:70:0x01f9, code lost:
    
        if (r9 != null) goto L65;
     */
    /* JADX WARN: Code restructure failed: missing block: B:71:0x01fb, code lost:
    
        r10 = new java.lang.Object[4];
        r10[2] = new java.lang.Long(r9.longValue());
        r0 = r2.A00(0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:72:0x020e, code lost:
    
        if (r0 == null) goto L67;
     */
    /* JADX WARN: Code restructure failed: missing block: B:73:0x0210, code lost:
    
        r0 = com.facebook.hyperthrift.HyperThriftBase.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:74:0x0212, code lost:
    
        r10[0] = r0;
        r1 = r12.toString();
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x0219, code lost:
    
        if (r1 == null) goto L70;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x021b, code lost:
    
        r1 = com.facebook.hyperthrift.HyperThriftBase.A02;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x021d, code lost:
    
        r1 = X.C0S9.A1a(r1, r10, 3, 4);
        r10 = new com.facebook.messenger.assistant.thrift.Response();
        r10.A02("com.facebook.messenger.assistant.thrift.Response", r1);
        r2 = r2;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 9, insn: 0x01f9: IF  (r9 I:??[int, boolean, OBJECT, ARRAY, byte, short, char]) == (0 ??[int, boolean, OBJECT, ARRAY, byte, short, char])  -> B:37:0x023a (LINE:505), block:B:70:0x01f9 */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0036  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0141 A[Catch: Exception -> 0x01e0, TryCatch #0 {Exception -> 0x01e0, blocks: (B:14:0x013a, B:15:0x013d, B:17:0x0141, B:19:0x0147, B:21:0x015a, B:22:0x015c, B:33:0x016c, B:35:0x0188, B:36:0x018a, B:54:0x0104, B:56:0x011b, B:58:0x0123, B:60:0x012b, B:64:0x01c5, B:65:0x01df, B:66:0x019c), top: B:10:0x0034 }] */
    /* JADX WARN: Removed duplicated region for block: B:27:0x022d  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x00d2  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0053  */
    /* JADX WARN: Type inference failed for: r2v7, types: [com.facebook.hyperthrift.HyperThriftBase] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.lang.Object A00(com.facebook.assistant.sdk.rpc.Rpc r15, com.facebook.messenger.assistant.thrift.Request r16, X.C0Gs r17) {
        /*
            Method dump skipped, instructions count: 574
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.sdk.rpc.Rpc.A00(com.facebook.assistant.sdk.rpc.Rpc, com.facebook.messenger.assistant.thrift.Request, X.0Gs):java.lang.Object");
    }

    public static ByteBuffer A01(Object obj) {
        Object[] objArr = new Object[2];
        objArr[1] = obj;
        Object[] objArr2 = new Object[2];
        System.arraycopy(objArr, 0, objArr2, 0, 2);
        RpcDataUnion rpcDataUnion = new RpcDataUnion();
        rpcDataUnion.A02("com.facebook.messenger.assistant.thrift.RpcDataUnion", objArr2);
        rpcDataUnion.A01();
        C02940Rv.A06(rpcDataUnion);
        Object[] objArr3 = new Object[2];
        objArr3[1] = rpcDataUnion;
        Object[] objArr4 = new Object[2];
        System.arraycopy(objArr3, 0, objArr4, 0, 2);
        RpcData rpcData = new RpcData();
        rpcData.A02("com.facebook.messenger.assistant.thrift.RpcData", objArr4);
        C02940Rv.A06(rpcData);
        return C05470eE.A02(rpcData, "com.facebook.messenger.assistant.thrift.RpcData");
    }

    public /* synthetic */ Rpc(RpcSender rpcSender, C02300Mu c02300Mu, C02910Rs c02910Rs, C0TI c0ti, int i, long j) {
        C0TI A00 = C06360gV.A00("AssistantRpc");
        C02300Mu A002 = C06900iO.A00();
        this.A05 = A00;
        this.A01 = A002;
        this.A00 = null;
        this.A03 = AnonymousClass000.A0T();
        this.A04 = new AtomicLong(0L);
        this.A02 = AnonymousClass000.A0T();
    }
}
