package kotlin;

/* JADX WARN: Unexpected interfaces in signature: [com.bumptech.glide.load.engine.cache.DiskCache$Writer] */
/* renamed from: X.0uI, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0uI<DataType> {
    public final C0IO<DataType> A00;
    public final C06160ua A01;
    public final DataType A02;

    /* JADX WARN: Incorrect types in method signature: (LX/0IO<TDataType;>;TDataType;LX/0ua;)V */
    /* JADX WARN: Multi-variable type inference failed */
    default C0uI(C0IO c0io, C06160ua c06160ua, Object obj) {
        this.A00 = c0io;
        this.A02 = obj;
        this.A01 = c06160ua;
    }
}
