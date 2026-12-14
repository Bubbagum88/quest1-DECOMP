package kotlin;

import android.util.Pair;
import com.facebook.imagepipeline.datasource.AbstractProducerToDataSourceAdapter;
import com.oculus.systemdialog.DialogProgressIndicator;
import java.util.Iterator;
import java.util.concurrent.Executor;
import kotlin.Metadata;

/* JADX INFO: Add missing generic type declarations: [T] */
@Metadata(d1 = {"\u0000)\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0003\n\u0002\u0010\u0007\n\u0000*\u0001\u0000\b\n\u0018\u00002\b\u0012\u0004\u0012\u00028\u00000\u0001J\b\u0010\u0002\u001a\u00020\u0003H\u0014J\u0010\u0010\u0004\u001a\u00020\u00032\u0006\u0010\u0005\u001a\u00020\u0006H\u0014J\u001f\u0010\u0007\u001a\u00020\u00032\b\u0010\b\u001a\u0004\u0018\u00018\u00002\u0006\u0010\t\u001a\u00020\nH\u0014¢\u0006\u0002\u0010\u000bJ\u0010\u0010\f\u001a\u00020\u00032\u0006\u0010\r\u001a\u00020\u000eH\u0014¨\u0006\u000f"}, d2 = {"com/facebook/imagepipeline/datasource/AbstractProducerToDataSourceAdapter$createConsumer$1", "Lcom/facebook/imagepipeline/producers/BaseConsumer;", "onCancellationImpl", "", "onFailureImpl", "throwable", "", "onNewResultImpl", "newResult", "status", "", "(Ljava/lang/Object;I)V", "onProgressUpdateImpl", DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY, "", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2u5, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2u5<T> extends AbstractC12272sP<T> {
    public final /* synthetic */ AbstractProducerToDataSourceAdapter<T> A00;

    public C2u5(AbstractProducerToDataSourceAdapter<T> abstractProducerToDataSourceAdapter) {
        this.A00 = abstractProducerToDataSourceAdapter;
    }

    @Override // kotlin.AbstractC12272sP
    public final void A07(float f) {
        final AbstractProducerToDataSourceAdapter<T> abstractProducerToDataSourceAdapter = this.A00;
        synchronized (abstractProducerToDataSourceAdapter) {
            if (abstractProducerToDataSourceAdapter.A05 || abstractProducerToDataSourceAdapter.A01 != AnonymousClass004.A00 || f < abstractProducerToDataSourceAdapter.A00) {
                return;
            }
            abstractProducerToDataSourceAdapter.A00 = f;
            Iterator<Pair<C2vB<T>, Executor>> it = abstractProducerToDataSourceAdapter.A06.iterator();
            while (it.hasNext()) {
                Pair<C2vB<T>, Executor> next = it.next();
                final C2vB c2vB = (C2vB) next.first;
                ((Executor) next.second).execute(new Runnable() { // from class: X.2vC
                    public static final String __redex_internal_original_name = "AbstractDataSource$2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        c2vB.onProgressUpdate(C2u8.this);
                    }
                });
            }
        }
    }
}
