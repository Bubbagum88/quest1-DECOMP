package X;

import com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead.ModelState;
import com.facebook.models.interfaces.ModelLoaderBase;
import com.facebook.redex.IDxCallableShape0S0110000_1;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.concurrent.ExecutorService;

/* renamed from: X.0uY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11220uY {
    public ExecutorService A01;
    public C11340us A02;
    public ListenableFuture A05;
    public final C10990tu A06;
    public final ModelLoaderBase A07;
    public final AnonymousClass014 A08;
    public boolean A03 = false;
    public boolean A04 = false;
    public ModelState A00 = new ModelState();

    public final synchronized ListenableFuture A00(boolean z) {
        ListenableFuture listenableFuture;
        if (this.A03 || this.A04) {
            listenableFuture = this.A05;
        } else {
            this.A04 = true;
            listenableFuture = this.A08.submit(new IDxCallableShape0S0110000_1(this, 0, z));
            this.A05 = listenableFuture;
        }
        return listenableFuture;
    }

    public C11220uY(C10990tu c10990tu, ModelLoaderBase modelLoaderBase, AnonymousClass014 anonymousClass014, ExecutorService executorService) {
        this.A06 = c10990tu;
        this.A07 = modelLoaderBase;
        this.A08 = anonymousClass014;
        this.A01 = executorService;
    }
}
