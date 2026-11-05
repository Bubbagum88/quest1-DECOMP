package com.facebook.kinject;

import com.facebook.GraphRequest;
import com.oculus.aidl.OVRServiceInterface;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import kotlin.EnumC03130bC;
import kotlin.Metadata;

@Retention(RetentionPolicy.SOURCE)
@Metadata(d1 = {"\u0000\"\n\u0002\u0018\u0002\n\u0002\u0010\u001b\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0006\b\u0087\u0002\u0018\u00002\u00020\u0001B<\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0003\u0012\n\u0010\u0005\u001a\u0006\u0012\u0002\b\u00030\u0006\u0012\u0006\u0010\u0007\u001a\u00020\u0003\u0012\u0006\u0010\b\u001a\u00020\t\u0012\u0006\u0010\n\u001a\u00020\t\u0012\u0006\u0010\u000b\u001a\u00020\u0003R\u0013\u0010\u0005\u001a\u0006\u0012\u0002\b\u00030\u0006¢\u0006\u0006\u001a\u0004\b\u0005\u0010\fR\u000f\u0010\u0007\u001a\u00020\u0003¢\u0006\u0006\u001a\u0004\b\u0007\u0010\rR\u000f\u0010\n\u001a\u00020\t¢\u0006\u0006\u001a\u0004\b\n\u0010\u000eR\u000f\u0010\b\u001a\u00020\t¢\u0006\u0006\u001a\u0004\b\b\u0010\u000eR\u000f\u0010\u0002\u001a\u00020\u0003¢\u0006\u0006\u001a\u0004\b\u0002\u0010\rR\u000f\u0010\u000b\u001a\u00020\u0003¢\u0006\u0006\u001a\u0004\b\u000b\u0010\rR\u000f\u0010\u0004\u001a\u00020\u0003¢\u0006\u0006\u001a\u0004\b\u0004\u0010\r¨\u0006\u000f"}, d2 = {"Lcom/facebook/kinject/InjectedKey;", "", "injector", "", "type", "bindingAnnotation", "Lkotlin/reflect/KClass;", GraphRequest.ATTACHMENT_FILENAME_PREFIX, "fileLine", "", "fileColumn", "parentClassFQN", "()Ljava/lang/Class;", "()Ljava/lang/String;", "()I", "fbandroid.java.com.facebook.kinject.base"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@kotlin.annotation.Retention(EnumC03130bC.SOURCE)
/* loaded from: classes2.dex */
public @interface InjectedKey {
    Class<?> bindingAnnotation();

    String file();

    String injector();

    String parentClassFQN();

    String type();
}
