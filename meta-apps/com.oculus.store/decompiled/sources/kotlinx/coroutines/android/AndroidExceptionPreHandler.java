package kotlinx.coroutines.android;

import X.AbstractC31751fg;
import kotlinx.coroutines.CoroutineExceptionHandler;

/* loaded from: classes.dex */
public final class AndroidExceptionPreHandler extends AbstractC31751fg implements CoroutineExceptionHandler {
    public volatile Object A00;

    public AndroidExceptionPreHandler() {
        super(CoroutineExceptionHandler.A00);
        this.A00 = this;
    }

    @Override // kotlinx.coroutines.CoroutineExceptionHandler
    public final void AAg(Throwable th) {
    }
}
