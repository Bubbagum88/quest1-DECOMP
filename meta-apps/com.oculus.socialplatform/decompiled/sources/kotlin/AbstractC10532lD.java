package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.Set;
import java.util.UUID;

/* renamed from: X.2lD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC10532lD {

    @NonNull
    public C10612lN A00;

    @NonNull
    public Set<String> A01;

    @NonNull
    public UUID A02;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/UUID;LX/2lN;Ljava/util/Set<Ljava/lang/String;>;)V */
    @RestrictTo({C02r.LIBRARY_GROUP})
    public AbstractC10532lD(@NonNull C10612lN id, @NonNull Set workSpec, @NonNull UUID tags) {
        this.A02 = tags;
        this.A00 = id;
        this.A01 = workSpec;
    }
}
