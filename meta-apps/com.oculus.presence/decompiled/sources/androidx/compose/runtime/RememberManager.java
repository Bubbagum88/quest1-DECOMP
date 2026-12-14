package androidx.compose.runtime;

import kotlin.jvm.functions.Function0;

/* loaded from: classes2.dex */
public interface RememberManager {
    void forgetting(RememberObserver rememberObserver);

    void remembering(RememberObserver rememberObserver);

    void sideEffect(Function0 function0);
}
