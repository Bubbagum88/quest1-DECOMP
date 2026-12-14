package com.oculus.authapi;

import com.oculus.authapi.AuthError;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface AuthResultCallback<T, E extends AuthError> {
    void A1q(E e);

    void A1y(@Nullable T t);
}
