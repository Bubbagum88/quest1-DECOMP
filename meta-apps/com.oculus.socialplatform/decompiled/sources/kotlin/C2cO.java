package kotlin;

import androidx.annotation.NonNull;
import androidx.work.ListenableWorker;
import androidx.work.OverwritingInputMerger;

/* renamed from: X.2cO, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2cO extends C2cV<C2cO, C2cP> {
    public C2cO(@NonNull Class<? extends ListenableWorker> workerClass) {
        super(workerClass);
        this.A01.A0F = OverwritingInputMerger.class.getName();
    }
}
