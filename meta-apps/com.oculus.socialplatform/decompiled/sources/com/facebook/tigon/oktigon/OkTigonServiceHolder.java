package com.facebook.tigon.oktigon;

import com.facebook.jni.HybridData;
import com.facebook.tigon.iface.TigonServiceHolder;
import kotlin.AnonymousClass178;
import kotlin.C1m8;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u0000 \u00052\u00020\u0001:\u0001\u0005B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004¨\u0006\u0006"}, d2 = {"Lcom/facebook/tigon/oktigon/OkTigonServiceHolder;", "Lcom/facebook/tigon/iface/TigonServiceHolder;", "okTigonService", "Lcom/facebook/tigon/oktigon/OkTigonService;", "(Lcom/facebook/tigon/oktigon/OkTigonService;)V", "Companion", "fbandroid.java.com.facebook.tigon.oktigon3.oktigon3_no_di"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class OkTigonServiceHolder extends TigonServiceHolder {

    @NotNull
    public static final C1m8 Companion = new Object() { // from class: X.1m8
    };

    @JvmStatic
    public static final native HybridData initHybrid(OkTigonService okTigonService);

    /* JADX WARN: Type inference failed for: r0v0, types: [X.1m8] */
    static {
        AnonymousClass178.A02("oktigon");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public OkTigonServiceHolder(@org.jetbrains.annotations.NotNull com.facebook.tigon.oktigon.OkTigonService r2) {
        /*
            r1 = this;
            com.facebook.jni.HybridData r0 = initHybrid(r2)
            kotlin.C2PO.A0J(r0)
            r1.<init>(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.tigon.oktigon.OkTigonServiceHolder.<init>(com.facebook.tigon.oktigon.OkTigonService):void");
    }
}
