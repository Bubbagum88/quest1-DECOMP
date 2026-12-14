package com.facebook.assistant.sdk.rpc;

import X.C05500eH;
import com.facebook.messenger.assistant.thrift.ServiceId;

/* loaded from: classes2.dex */
public final class Proxy {
    public final ServiceId A00;
    public final Rpc A01;

    public static void A00(Proxy proxy, C05500eH c05500eH, StringBuilder sb) {
        sb.append(proxy.A00);
        sb.append(':');
        sb.append(c05500eH.A00);
    }

    /* JADX WARN: Can't wrap try/catch for region: R(19:(2:3|(18:5|6|7|(1:(1:(4:11|12|13|14)(2:16|17))(1:18))(2:58|(8:60|(1:62)|63|(1:65)(1:104)|66|(1:68)(2:72|(4:74|75|76|77)(4:82|83|84|(2:85|(2:92|(2:94|(2:96|97)(0))(2:98|99))(2:87|(2:89|90)(1:91)))))|69|(1:71))(2:105|106))|19|20|21|22|(1:54)|26|27|28|29|(1:50)(2:33|(3:35|(1:48)|(2:40|(2:42|43))(1:47))(1:49))|44|(1:46)|13|14))|7|(0)(0)|19|20|21|22|(1:24)|54|26|27|28|29|(1:31)|50|44|(0)|13|14) */
    /* JADX WARN: Can't wrap try/catch for region: R(24:0|1|(2:3|(18:5|6|7|(1:(1:(4:11|12|13|14)(2:16|17))(1:18))(2:58|(8:60|(1:62)|63|(1:65)(1:104)|66|(1:68)(2:72|(4:74|75|76|77)(4:82|83|84|(2:85|(2:92|(2:94|(2:96|97)(0))(2:98|99))(2:87|(2:89|90)(1:91)))))|69|(1:71))(2:105|106))|19|20|21|22|(1:54)|26|27|28|29|(1:50)(2:33|(3:35|(1:48)|(2:40|(2:42|43))(1:47))(1:49))|44|(1:46)|13|14))|110|6|7|(0)(0)|19|20|21|22|(1:24)|54|26|27|28|29|(1:31)|50|44|(0)|13|14|(1:(0))) */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x0241, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x0242, code lost:
    
        r12 = new X.C0k7(r0, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x01e4, code lost:
    
        r13 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x01e5, code lost:
    
        r8.A01.A02.remove(X.C0S9.A0o(r8.A00, java.lang.Long.valueOf((long) r1)));
        r12.A0G(r13);
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:46:0x027d A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0049  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x002c  */
    /* JADX WARN: Type inference failed for: r1v12 */
    /* JADX WARN: Type inference failed for: r1v13 */
    /* JADX WARN: Type inference failed for: r1v2, types: [long] */
    /* JADX WARN: Type inference failed for: r1v5, types: [long] */
    /* JADX WARN: Type inference failed for: r1v9 */
    /* JADX WARN: Type inference failed for: r3v2, types: [java.lang.StringBuilder] */
    /* JADX WARN: Type inference failed for: r3v23, types: [java.lang.StringBuilder] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A01(X.C05500eH r26, X.C0Gs r27) {
        /*
            Method dump skipped, instructions count: 727
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.sdk.rpc.Proxy.A01(X.0eH, X.0Gs):java.lang.Object");
    }

    public Proxy(Rpc rpc, ServiceId serviceId) {
        this.A00 = serviceId;
        this.A01 = rpc;
    }
}
