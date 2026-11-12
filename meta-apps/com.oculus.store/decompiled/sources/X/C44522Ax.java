package X;

import android.graphics.Bitmap;
import android.util.SparseArray;
import java.util.concurrent.ExecutorService;

/* renamed from: X.2Ax, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C44522Ax implements InterfaceC48132So {
    public final Bitmap.Config A00;
    public final SparseArray<Runnable> A01 = AnonymousClass000.A0K();
    public final C44482At A02;
    public final AbstractC41021wS A03;
    public final ExecutorService A04;

    public C44522Ax(Bitmap.Config config, C44482At c44482At, AbstractC41021wS abstractC41021wS, ExecutorService executorService) {
        this.A03 = abstractC41021wS;
        this.A02 = c44482At;
        this.A00 = config;
        this.A04 = executorService;
    }
}
