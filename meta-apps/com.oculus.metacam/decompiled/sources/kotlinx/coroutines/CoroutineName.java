package kotlinx.coroutines;

import kotlin.Metadata;
import kotlin.coroutines.AbstractCoroutineContextElement;
import kotlin.coroutines.CoroutineContext;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public abstract class CoroutineName extends AbstractCoroutineContextElement {

    @NotNull
    public static final Key Key = new Key();

    @NotNull
    public final String name;

    @Metadata
    public static final class Key implements CoroutineContext.Key<CoroutineName> {
    }

    @NotNull
    public abstract String getName();
}
