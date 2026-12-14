package kotlinx.coroutines;

import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public interface Incomplete {
    @Nullable
    NodeList getList();

    boolean isActive();
}
