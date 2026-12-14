package kotlin;

import androidx.annotation.NonNull;
import java.util.List;

/* renamed from: X.0un, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06280un extends C01750Hx {
    public C06280un(@NonNull Object obj) {
        super(AnonymousClass001.A0W(obj.getClass(), AnonymousClass001.A0j("Failed to find any ModelLoaders registered for model class: ")));
    }

    public C06280un(@NonNull Class<?> cls, @NonNull Class<?> cls2) {
        super(AnonymousClass001.A0V(cls2, " and data: ", AnonymousClass001.A0h(cls, "Failed to find any ModelLoaders for model: ")));
    }

    public <M> C06280un(@NonNull M m, @NonNull List<InterfaceC02120Jt<M, ?>> list) {
        super(AnonymousClass001.A0V(m, ", but none that handle this specific model instance: ", AnonymousClass001.A0h(list, "Found ModelLoaders for model class: ")));
    }
}
