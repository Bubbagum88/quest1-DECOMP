package kotlin;

import java.util.Arrays;
import java.util.List;

/* renamed from: X.0JG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JG<Data, ResourceType, Transcode> {
    public final C09N<List<Throwable>> A00;
    public final String A01;
    public final List<? extends C0J1<Data, ResourceType, Transcode>> A02;

    public final String toString() {
        return C03K.A06("LoadPath{decodePaths=", Arrays.toString(this.A02.toArray()), '}');
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<TData;>;Ljava/lang/Class<TResourceType;>;Ljava/lang/Class<TTranscode;>;Ljava/util/List<LX/0J1<TData;TResourceType;TTranscode;>;>;LX/09N<Ljava/util/List<Ljava/lang/Throwable;>;>;)V */
    public C0JG(C09N c09n, Class cls, Class cls2, Class cls3, List list) {
        this.A00 = c09n;
        if (list.isEmpty()) {
            throw AnonymousClass001.A0M("Must not be empty.");
        }
        this.A02 = list;
        StringBuilder A0j = AnonymousClass001.A0j("Failed LoadPath{");
        A0j.append(cls.getSimpleName());
        A0j.append("->");
        A0j.append(cls2.getSimpleName());
        A0j.append("->");
        A0j.append(cls3.getSimpleName());
        this.A01 = AnonymousClass001.A0Z("}", A0j);
    }
}
