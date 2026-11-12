package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Set;
import java.util.UUID;

/* renamed from: X.1Z9, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Z9 {

    @NonNull
    public C1Y4 A00;

    @NonNull
    public Set<String> A01;

    @NonNull
    public UUID A02;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/UUID;LX/1Y4;Ljava/util/Set<Ljava/lang/String;>;)V */
    @RestrictTo({C02h.LIBRARY_GROUP})
    public C1Z9(@NonNull C1Y4 c1y4, @NonNull Set set, @NonNull UUID uuid) {
        this.A02 = uuid;
        this.A00 = c1y4;
        this.A01 = set;
    }
}
