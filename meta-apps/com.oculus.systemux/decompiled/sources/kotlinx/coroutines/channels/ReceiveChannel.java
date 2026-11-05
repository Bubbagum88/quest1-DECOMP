package kotlinx.coroutines.channels;

import java.util.concurrent.CancellationException;
import kotlin.Metadata;
import kotlin.coroutines.Continuation;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: Channel.kt */
@Metadata
/* loaded from: classes2.dex */
public interface ReceiveChannel<E> {
    void cancel(@Nullable CancellationException cancellationException);

    @Nullable
    /* renamed from: receiveCatching-JP2dKIU */
    Object mo41receiveCatchingJP2dKIU(@NotNull Continuation<? super ChannelResult<? extends E>> continuation);
}
