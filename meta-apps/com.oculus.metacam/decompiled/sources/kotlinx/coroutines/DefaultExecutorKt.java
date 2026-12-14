package kotlinx.coroutines;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class DefaultExecutorKt {

    @NotNull
    public static final Delay DefaultDelay;
    public static final boolean defaultMainDelayOptIn;

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001f, code lost:
    
        if (r0 == false) goto L11;
     */
    static {
        /*
            java.lang.String r1 = "kotlinx.coroutines.main.delay"
            r0 = 0
            boolean r0 = kotlinx.coroutines.internal.SystemPropsKt__SystemProps_commonKt.systemProp(r1, r0)
            kotlinx.coroutines.DefaultExecutorKt.defaultMainDelayOptIn = r0
            if (r0 != 0) goto L12
            kotlinx.coroutines.DefaultExecutor r1 = kotlinx.coroutines.DefaultExecutor.INSTANCE
            kotlinx.coroutines.Delay r1 = (kotlinx.coroutines.Delay) r1
        Lf:
            kotlinx.coroutines.DefaultExecutorKt.DefaultDelay = r1
            return
        L12:
            kotlinx.coroutines.MainCoroutineDispatcher r1 = kotlinx.coroutines.internal.MainDispatcherLoader.dispatcher
            kotlinx.coroutines.MainCoroutineDispatcher r0 = r1.getImmediate()
            boolean r0 = r0 instanceof kotlinx.coroutines.internal.MissingMainCoroutineDispatcher
            if (r0 != 0) goto L21
            boolean r0 = r1 instanceof kotlinx.coroutines.Delay
            if (r0 != 0) goto L23
        L21:
            kotlinx.coroutines.DefaultExecutor r1 = kotlinx.coroutines.DefaultExecutor.INSTANCE
        L23:
            kotlinx.coroutines.Delay r1 = (kotlinx.coroutines.Delay) r1
            goto Lf
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlinx.coroutines.DefaultExecutorKt.<clinit>():void");
    }
}
