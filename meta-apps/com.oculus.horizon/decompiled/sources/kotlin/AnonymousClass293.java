package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Set;
import java.util.UUID;

/* renamed from: X.293, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass293 {

    @NonNull
    public C2BQ A00;

    @NonNull
    public Set<String> A01;

    @NonNull
    public UUID A02;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/UUID;LX/2BQ;Ljava/util/Set<Ljava/lang/String;>;)V */
    @RestrictTo({C02h.LIBRARY_GROUP})
    public AnonymousClass293(@NonNull C2BQ c2bq, @NonNull Set set, @NonNull UUID uuid) {
        this.A02 = uuid;
        this.A00 = c2bq;
        this.A01 = set;
    }
}
