package X;

import android.content.Context;
import android.view.Surface;
import java.util.concurrent.CompletableFuture;

/* renamed from: X.0x3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C20530x3 extends C24K {
    public final CompletableFuture<Surface> A00;
    public final CompletableFuture<Surface> A01;
    public final /* synthetic */ Context A02;

    public C20530x3(Context context) {
        this.A02 = context;
        CompletableFuture<Surface> completableFuture = new CompletableFuture<>();
        this.A01 = completableFuture;
        this.A00 = completableFuture;
        completableFuture.complete(null);
    }
}
