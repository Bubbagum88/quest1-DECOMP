package com.oculus.panelapp.appmenu.util;

import android.util.Log;
import com.google.gson.Gson;
import com.google.gson.JsonSyntaxException;
import com.oculus.common.logutilities.LoggingUtil;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: IPCMessageHelper.kt */
@Metadata
/* loaded from: classes.dex */
public final class IPCMessageHelper {

    @NotNull
    public static final Factory Factory = new Factory(null);

    @NotNull
    private static final String TAG;

    @JvmStatic
    @Nullable
    public static final <T> T getContent(@NotNull String str, @NotNull Class<T> cls) {
        return (T) Factory.getContent(str, cls);
    }

    /* compiled from: IPCMessageHelper.kt */
    @Metadata
    public static final class Factory {
        public /* synthetic */ Factory(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Factory() {
        }

        @JvmStatic
        @Nullable
        public final <T> T getContent(@NotNull String json, @NotNull Class<T> classType) {
            Intrinsics.checkNotNullParameter(json, "json");
            Intrinsics.checkNotNullParameter(classType, "classType");
            try {
                return (T) new Gson().fromJson(json, (Class) classType);
            } catch (JsonSyntaxException e) {
                JsonSyntaxException jsonSyntaxException = e;
                Log.e(IPCMessageHelper.TAG, Log.getStackTraceString(jsonSyntaxException), jsonSyntaxException);
                return null;
            }
        }
    }

    static {
        String strTag = LoggingUtil.tag(IPCMessageHelper.class);
        Intrinsics.checkNotNullExpressionValue(strTag, "tag(IPCMessageHelper::class.java)");
        TAG = strTag;
    }
}
