package androidx.core.view;

import android.view.View;
import android.view.ViewGroup;
import java.util.Iterator;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.Sequence;
import kotlin.sequences.SequencesKt;
import org.jetbrains.annotations.NotNull;

/* compiled from: ViewGroup.kt */
@Metadata
/* loaded from: classes.dex */
public final class ViewGroupKt {
    @NotNull
    public static final Sequence<View> getChildren(@NotNull final ViewGroup viewGroup) {
        Intrinsics.checkNotNullParameter(viewGroup, "<this>");
        return new Sequence<View>() { // from class: androidx.core.view.ViewGroupKt$children$1
            @Override // kotlin.sequences.Sequence
            @NotNull
            public final Iterator<View> iterator() {
                final ViewGroup viewGroup2 = viewGroup;
                Intrinsics.checkNotNullParameter(viewGroup2, "<this>");
                return new Iterator<View>() { // from class: androidx.core.view.ViewGroupKt$iterator$1
                    private int index;

                    @Override // java.util.Iterator
                    public final boolean hasNext() {
                        return this.index < viewGroup2.getChildCount();
                    }

                    @Override // java.util.Iterator
                    public final void remove() {
                        this.index--;
                        viewGroup2.removeViewAt(this.index);
                    }

                    @Override // java.util.Iterator
                    public final /* bridge */ /* synthetic */ View next() {
                        ViewGroup viewGroup3 = viewGroup2;
                        int i = this.index;
                        this.index = i + 1;
                        View childAt = viewGroup3.getChildAt(i);
                        if (childAt != null) {
                            return childAt;
                        }
                        throw new IndexOutOfBoundsException();
                    }
                };
            }
        };
    }

    @NotNull
    public static final Sequence<View> getDescendants(@NotNull ViewGroup viewGroup) {
        Intrinsics.checkNotNullParameter(viewGroup, "<this>");
        return SequencesKt.sequence(new ViewGroupKt$descendants$1(viewGroup, null));
    }
}
