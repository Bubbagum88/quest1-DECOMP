package kotlinx.coroutines.channels;

import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public interface ReceiveChannel<E> {

    @Metadata
    public static final class DefaultImpls {
    }

    void cancel(@Nullable CancellationException cancellationException);

    @Nullable
    Object receive(@NotNull Continuation<? super E> continuation);
}
