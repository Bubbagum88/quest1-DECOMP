package kotlinx.coroutines.flow.internal;

import kotlin.Metadata;
import kotlin.Unit;
import kotlin.coroutines.Continuation;
import kotlin.jvm.JvmField;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class AbstractSharedFlowKt {

    @JvmField
    @NotNull
    public static final Continuation<Unit>[] EMPTY_RESUMES = new Continuation[0];
}
