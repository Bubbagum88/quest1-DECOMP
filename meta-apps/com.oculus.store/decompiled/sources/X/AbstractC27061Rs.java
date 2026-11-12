package X;

import android.app.appfunctions.AppFunctionException;
import android.os.Bundle;

/* renamed from: X.1Rs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC27061Rs extends Exception {
    public final int errorCategory;
    public final String errorMessage;
    public final Bundle extras;
    public final int internalErrorCode;

    public AbstractC27061Rs(int i, String str, Bundle bundle) {
        int i2;
        super(str);
        this.internalErrorCode = i;
        this.errorMessage = str;
        this.extras = bundle;
        if (i < 2000) {
            i2 = 1;
        } else {
            i2 = 3;
            if (i < 3000) {
                i2 = 2;
            }
        }
        this.errorCategory = i2;
    }

    public final AppFunctionException A00() {
        return new AppFunctionException(this.internalErrorCode, this.errorMessage, this.extras);
    }

    public final com.android.extensions.appfunctions.AppFunctionException A01() {
        return new com.android.extensions.appfunctions.AppFunctionException(this.internalErrorCode, this.errorMessage, this.extras);
    }
}
