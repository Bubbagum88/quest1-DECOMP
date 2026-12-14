package X;

import com.facebook.common.jniexecutors.AndroidAsyncExecutorFactory;
import com.facebook.models.ModelLoader;
import com.facebook.models.VoltronLoadingResult;
import com.facebook.tigon.oktigon.OkTigonService;
import com.facebook.tigon.oktigon.OkTigonServiceHolder;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import java.util.concurrent.ScheduledExecutorService;

/* renamed from: X.0sY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10530sY {
    public static final String A00 = C05420dw.A00.A00.getString("graph_api_domain", "oculus");

    public static ModelLoader A00(String str, String str2, String str3, ScheduledExecutorService scheduledExecutorService) {
        return new ModelLoader(new C10690t0(), new OkTigonServiceHolder(new OkTigonService(C11540vK.A00(), str3, str)), new AndroidAsyncExecutorFactory(scheduledExecutorService), new InterfaceC10980tr() { // from class: X.0tK
            @Override // X.InterfaceC10980tr
            public boolean requireLoad() {
                return false;
            }

            @Override // X.InterfaceC10980tr
            public ListenableFuture loadModule() {
                SettableFuture settableFuture = new SettableFuture();
                settableFuture.set(new VoltronLoadingResult(true, true));
                return settableFuture;
            }
        }, A00, str3, str2);
    }
}
