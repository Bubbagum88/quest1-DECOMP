package com.oculus.panelapp.destinationui.list;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.panelapp.destinationui.R;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: ListTemplateUtils.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ListTemplateUtils {

    @NotNull
    public static final ListTemplateUtils INSTANCE = new ListTemplateUtils();

    private ListTemplateUtils() {
    }

    public final int calculateListFooterHeight(@NotNull Context context, @NotNull List<ListTemplateItem> currentListItems) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(currentListItems, "currentListItems");
        float dimension = context.getResources().getDimension(R.dimen.list_footer_base_height);
        float dimension2 = context.getResources().getDimension(R.dimen.list_max_unscrollable_height);
        float currentListHeight = getCurrentListHeight(context, currentListItems);
        return currentListHeight + dimension < dimension2 ? (int) (dimension2 - currentListHeight) : (int) dimension;
    }

    private final float getCurrentListHeight(Context context, List<ListTemplateItem> list) {
        Iterator<T> it = list.iterator();
        float dimension = 0.0f;
        while (it.hasNext()) {
            dimension += context.getResources().getDimension(((ListTemplateItem) it.next()).getItemHeight());
        }
        return dimension;
    }
}
