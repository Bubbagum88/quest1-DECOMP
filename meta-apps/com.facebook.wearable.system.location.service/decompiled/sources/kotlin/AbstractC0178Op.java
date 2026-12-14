package kotlin;

import com.facebook.quicklog.QPLConfigConstants;
import java.io.Closeable;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u0002\n\u0002\b\u0002\b&\u0018\u0000 \n2\u00020\u00012\u00020\u0002:\u0001\nB\u0005¢\u0006\u0002\u0010\u0003J\b\u0010\b\u001a\u00020\tH&R\u0012\u0010\u0004\u001a\u00020\u0005X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0006\u0010\u0007¨\u0006\u000b"}, d2 = {"Lkotlinx/coroutines/ExecutorCoroutineDispatcher;", "Lkotlinx/coroutines/CoroutineDispatcher;", "Ljava/io/Closeable;", "()V", "executor", "Ljava/util/concurrent/Executor;", "getExecutor", "()Ljava/util/concurrent/Executor;", "close", "", "Key", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, QPLConfigConstants.DUMMY_INSTANCE_KEY}, xi = 48)
/* renamed from: X.Op, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC0178Op extends Oy implements Closeable {

    @NotNull
    public static final P0 A00 = new P0();

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        if (!(this instanceof C0180Or)) {
            throw AnonymousClass00.A05("Cannot be invoked on Dispatchers.IO");
        }
        throw new UnsupportedOperationException("Dispatchers.Default cannot be closed");
    }
}
