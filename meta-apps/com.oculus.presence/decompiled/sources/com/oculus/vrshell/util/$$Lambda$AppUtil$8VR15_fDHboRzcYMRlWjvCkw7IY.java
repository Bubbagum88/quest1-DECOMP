package com.oculus.vrshell.util;

import android.text.TextUtils;
import com.oculus.library.model.App;
import java.util.function.Predicate;

/* renamed from: com.oculus.vrshell.util.-$$Lambda$AppUtil$8VR15_fDHboRzcYMRlWjvCkw7IY, reason: invalid class name */
/* loaded from: classes2.dex */
public final /* synthetic */ class $$Lambda$AppUtil$8VR15_fDHboRzcYMRlWjvCkw7IY implements Predicate {
    public static final /* synthetic */ $$Lambda$AppUtil$8VR15_fDHboRzcYMRlWjvCkw7IY INSTANCE = new $$Lambda$AppUtil$8VR15_fDHboRzcYMRlWjvCkw7IY();

    @Override // java.util.function.Predicate
    public final boolean test(Object obj) {
        return TextUtils.isEmpty(((App) obj).isDemoOf);
    }
}
