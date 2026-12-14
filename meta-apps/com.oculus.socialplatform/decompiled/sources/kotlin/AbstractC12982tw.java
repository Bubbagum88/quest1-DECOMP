package kotlin;

import com.facebook.imagepipeline.producers.Consumer;
import com.oculus.systemdialog.DialogProgressIndicator;
import com.oculus.vrshell.util.CallerInfoHelper;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0002\b\u0002\n\u0002\u0010\u0007\n\u0000\b&\u0018\u0000*\u0004\b\u0000\u0010\u0001*\u0004\b\u0001\u0010\u00022\b\u0012\u0004\u0012\u0002H\u00010\u0003B\u0013\u0012\f\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00010\u0005¢\u0006\u0002\u0010\u0006J\b\u0010\t\u001a\u00020\nH\u0014J\u0010\u0010\u000b\u001a\u00020\n2\u0006\u0010\f\u001a\u00020\rH\u0014J\u0010\u0010\u000e\u001a\u00020\n2\u0006\u0010\u000f\u001a\u00020\u0010H\u0014R\u0017\u0010\u0004\u001a\b\u0012\u0004\u0012\u00028\u00010\u0005¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\b¨\u0006\u0011"}, d2 = {"Lcom/facebook/imagepipeline/producers/DelegatingConsumer;", "I", "O", "Lcom/facebook/imagepipeline/producers/BaseConsumer;", "consumer", "Lcom/facebook/imagepipeline/producers/Consumer;", "(Lcom/facebook/imagepipeline/producers/Consumer;)V", "getConsumer", "()Lcom/facebook/imagepipeline/producers/Consumer;", "onCancellationImpl", "", "onFailureImpl", CallerInfoHelper.CREATION_TIME, "", "onProgressUpdateImpl", DialogProgressIndicator.DIALOG_PROGRESS_INDICATOR_PROGRESS_KEY, "", "fbandroid.libraries.fresco.imagepipeline.src.main.java.com.facebook.imagepipeline.imagepipelineWithoutMemoryTypes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* renamed from: X.2tw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12982tw<I, O> extends AbstractC12272sP<I> {

    @NotNull
    public final Consumer<O> A00;

    public AbstractC12982tw(@NotNull Consumer<O> consumer) {
        C2PO.A0K(consumer, 1);
        this.A00 = consumer;
    }

    @Override // kotlin.AbstractC12272sP
    public void A07(float f) {
        this.A00.A04(f);
    }
}
