package com.facebook.messengervr.msys;

import android.annotation.SuppressLint;
import com.facebook.messengervrcqljava.TempMessageList;
import com.facebook.msys.mci.CQLResultSet;
import javax.annotation.Nullable;
import kotlin.C070316u;

@SuppressLint({"MissingNativeLoadLibrary"})
/* loaded from: classes2.dex */
public class ChildResultSetUtils {
    public static ChildResultSetUtils sInstance;

    @Nullable
    public static native CQLResultSet getReactionListFromTempMessageListNative(TempMessageList tempMessageList, int i);

    @Nullable
    public static native CQLResultSet getTempMessageAttachmentListFromTempMessageListNative(TempMessageList tempMessageList, int i);

    static {
        C070316u.A08("mcamailboxmessengervrchildresultsetutils");
        sInstance = new ChildResultSetUtils();
    }
}
