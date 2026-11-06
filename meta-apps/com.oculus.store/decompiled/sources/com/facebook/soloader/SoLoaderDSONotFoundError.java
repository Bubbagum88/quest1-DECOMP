package com.facebook.soloader;

import X.AbstractC15780nO;
import X.AnonymousClass001;
import android.content.Context;

/* loaded from: classes.dex */
public class SoLoaderDSONotFoundError extends SoLoaderULError {
    public SoLoaderDSONotFoundError(String str, String str2) {
        super(str, str2);
    }

    public static SoLoaderDSONotFoundError create(String str, Context context, AbstractC15780nO[] abstractC15780nOArr) {
        StringBuilder sbA0r = AnonymousClass001.A0r("couldn't find DSO to load: ", str);
        sbA0r.append("\n\texisting SO sources: ");
        for (int i = 0; i < abstractC15780nOArr.length; i++) {
            sbA0r.append("\n\t\tSoSource ");
            sbA0r.append(i);
            sbA0r.append(": ");
            AbstractC15780nO abstractC15780nO = abstractC15780nOArr[i];
            sbA0r.append(abstractC15780nO != null ? abstractC15780nO.toString() : "null");
        }
        if (context != null) {
            sbA0r.append("\n\tNative lib dir: ");
            sbA0r.append(context.getApplicationInfo().nativeLibraryDir);
            sbA0r.append("\n");
        }
        return new SoLoaderDSONotFoundError(str, sbA0r.toString());
    }

    public SoLoaderDSONotFoundError(String str) {
        super(str);
    }
}
