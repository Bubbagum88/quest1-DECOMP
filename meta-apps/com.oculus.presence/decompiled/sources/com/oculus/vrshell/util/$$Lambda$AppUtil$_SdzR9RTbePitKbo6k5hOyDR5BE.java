package com.oculus.vrshell.util;

import com.oculus.library.model.App;
import com.oculus.library.model.Category;
import java.util.function.Predicate;

/* renamed from: com.oculus.vrshell.util.-$$Lambda$AppUtil$_SdzR9RTbePitKbo6k5hOyDR5BE, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$AppUtil$_SdzR9RTbePitKbo6k5hOyDR5BE implements Predicate {
    public static final /* synthetic */ $$Lambda$AppUtil$_SdzR9RTbePitKbo6k5hOyDR5BE INSTANCE = new $$Lambda$AppUtil$_SdzR9RTbePitKbo6k5hOyDR5BE();

    @Override // java.util.function.Predicate
    public final boolean test(Object obj) {
        App app = (App) obj;
        Category category = app.category;
        if (category == Category.ENVIRONMENTS || category == Category.ENVIRONMENT_CUSTOMIZATION || category == Category.TRACKED_KEYBOARD) {
            return false;
        }
        return category != Category.INTERNAL || AppUtil.VISIBLE_INTERNAL_APPS.contains(app.packageName);
    }
}
