package kotlin;

import java.util.List;

/* renamed from: X.0J1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J1<DataType, ResourceType, Transcode> {
    public final C09N<List<Throwable>> A00;
    public final C0KV<ResourceType, Transcode> A01;
    public final String A02;
    public final List<? extends C0IZ<DataType, ResourceType>> A03;
    public final Class<DataType> A04;

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("DecodePath{ dataClass=");
        A0j.append(this.A04);
        A0j.append(", decoders=");
        A0j.append(this.A03);
        A0j.append(", transcoder=");
        return AnonymousClass001.A0X(this.A01, A0j);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<TDataType;>;Ljava/lang/Class<TResourceType;>;Ljava/lang/Class<TTranscode;>;Ljava/util/List<+LX/0IZ<TDataType;TResourceType;>;>;LX/0KV<TResourceType;TTranscode;>;LX/09N<Ljava/util/List<Ljava/lang/Throwable;>;>;)V */
    public C0J1(C09N c09n, C0KV c0kv, Class cls, Class cls2, Class cls3, List list) {
        this.A04 = cls;
        this.A03 = list;
        this.A01 = c0kv;
        this.A00 = c09n;
        StringBuilder A0j = AnonymousClass001.A0j("Failed DecodePath{");
        A0j.append(cls.getSimpleName());
        A0j.append("->");
        A0j.append(cls2.getSimpleName());
        A0j.append("->");
        A0j.append(cls3.getSimpleName());
        this.A02 = AnonymousClass001.A0Z("}", A0j);
    }
}
