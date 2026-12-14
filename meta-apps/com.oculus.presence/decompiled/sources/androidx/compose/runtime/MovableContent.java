package androidx.compose.runtime;

import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class MovableContent {
    public static final int $stable = 0;
    public final Function3 content;

    public MovableContent(Function3 function3) {
        Intrinsics.A03(function3, 1);
        this.content = function3;
    }

    public final Function3 getContent() {
        return this.content;
    }
}
