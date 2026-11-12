package com.oculus.ocms.installer2;

import kotlin.C0IA;
import kotlin.InterfaceC03180aC;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000J\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0003\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\t\n\u0002\b\u0002\bf\u0018\u00002\u00020\u0001Jc\u0010\u0006\u001a\u00020\u00072\u0006\u0010\b\u001a\u00020\t2H\u0010\n\u001aD\b\u0001\u0012\u0013\u0012\u00110\f¢\u0006\f\b\r\u0012\b\b\u000e\u0012\u0004\b\b(\u000f\u0012\u0015\u0012\u0013\u0018\u00010\u0010¢\u0006\f\b\r\u0012\b\b\u000e\u0012\u0004\b\b(\u0011\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00070\u0012\u0012\u0006\u0012\u0004\u0018\u00010\u00010\u000bH¦@ø\u0001\u0000¢\u0006\u0002\u0010\u0013Jk\u0010\u0006\u001a\u00020\u00072\u0006\u0010\u0014\u001a\u00020\u00152\u0006\u0010\u0016\u001a\u00020\u00172H\u0010\n\u001aD\b\u0001\u0012\u0013\u0012\u00110\f¢\u0006\f\b\r\u0012\b\b\u000e\u0012\u0004\b\b(\u000f\u0012\u0015\u0012\u0013\u0018\u00010\u0010¢\u0006\f\b\r\u0012\b\b\u000e\u0012\u0004\b\b(\u0011\u0012\n\u0012\b\u0012\u0004\u0012\u00020\u00070\u0012\u0012\u0006\u0012\u0004\u0018\u00010\u00010\u000bH¦@ø\u0001\u0000¢\u0006\u0002\u0010\u0018R\u0012\u0010\u0002\u001a\u00020\u0003X¦\u0004¢\u0006\u0006\u001a\u0004\b\u0004\u0010\u0005\u0082\u0002\u0004\n\u0002\b\u0019¨\u0006\u0019"}, d2 = {"Lcom/oculus/ocms/installer2/TransferPolicy;", "", "source", "Ljava/io/InputStream;", "getSource", "()Ljava/io/InputStream;", "transferTo", "", "sink", "Ljava/io/OutputStream;", "progressUpdate", "Lkotlin/Function3;", "", "Lkotlin/ParameterName;", "name", "count", "", "throwable", "Lkotlin/coroutines/Continuation;", "(Ljava/io/OutputStream;Lkotlin/jvm/functions/Function3;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "path", "", "offset", "", "(Ljava/lang/String;JLkotlin/jvm/functions/Function3;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;", "fbandroid.java.com.oculus.ocms.installer2.installer2"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public interface TransferPolicy {
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;JLX/0IA<-Ljava/lang/Integer;-Ljava/lang/Throwable;-LX/0aC<-Ljava/lang/Boolean;>;+Ljava/lang/Object;>;LX/0aC<-Ljava/lang/Boolean;>;)Ljava/lang/Object; */
    @Nullable
    Object A6m(@NotNull String str, InterfaceC03180aC interfaceC03180aC, @NotNull C0IA c0ia, @NotNull long j);
}
