package X;

import androidx.room.coroutines.PassthroughConnection;

/* renamed from: X.1jd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C33921jd<T> implements InterfaceC34811lG<T>, InterfaceC35041ld {
    public final /* synthetic */ PassthroughConnection A00;

    public C33921jd(PassthroughConnection passthroughConnection) {
        this.A00 = passthroughConnection;
    }

    @Override // X.InterfaceC35041ld
    public final InterfaceC34541ko A98() {
        return this.A00.A02;
    }

    /* JADX WARN: Incorrect types in method signature: <R:Ljava/lang/Object;>(Ljava/lang/String;LX/2O1<-LX/1ih;+TR;>;LX/0qF<-TR;>;)Ljava/lang/Object; */
    @Override // X.InterfaceC34111k4
    public final Object AO7(String str, InterfaceC17170qF interfaceC17170qF, C2O1 c2o1) {
        return this.A00.AO7(str, interfaceC17170qF, c2o1);
    }
}
