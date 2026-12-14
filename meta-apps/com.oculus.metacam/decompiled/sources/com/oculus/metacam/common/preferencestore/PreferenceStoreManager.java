package com.oculus.metacam.common.preferencestore;

import android.util.Pair;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.os.PreferencesManager;
import kotlin.Lazy;
import kotlin.LazyKt__LazyJVMKt;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(api = 29)
@Metadata
/* loaded from: classes.dex */
public final class PreferenceStoreManager implements WithALog {

    @NotNull
    public static final PreferenceStoreManager INSTANCE = new PreferenceStoreManager();

    @NotNull
    public static final Lazy preferencesManager$delegate = LazyKt__LazyJVMKt.lazy(new Function0<PreferencesManager>() { // from class: com.oculus.metacam.common.preferencestore.PreferenceStoreManager$preferencesManager$2
        /* JADX WARN: Can't rename method to resolve collision */
        @Override // kotlin.jvm.functions.Function0
        @NotNull
        public final PreferencesManager invoke() {
            return new PreferencesManager();
        }
    });

    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[PreferencesManager.Type.values().length];
            try {
                iArr[PreferencesManager.Type.BOOLEAN.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[PreferencesManager.Type.INTEGER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[PreferencesManager.Type.LONG.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[PreferencesManager.Type.FLOAT.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[PreferencesManager.Type.DOUBLE.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[PreferencesManager.Type.STRING.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @Nullable
    public final <T> T readValue(@NotNull String str, @NotNull Class<T> cls) {
        Pair pair;
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        Lazy lazy = preferencesManager$delegate;
        Pair type = ((PreferencesManager) lazy.getValue()).getType(str);
        if (type == null || !((Boolean) type.first).booleanValue()) {
            return null;
        }
        PreferencesManager.Type type2 = (PreferencesManager.Type) type.second;
        switch (type2 == null ? -1 : WhenMappings.$EnumSwitchMapping$0[type2.ordinal()]) {
            case 1:
                pair = ((PreferencesManager) lazy.getValue()).getBoolean(str);
                break;
            case 2:
                pair = ((PreferencesManager) lazy.getValue()).getInteger(str);
                break;
            case 3:
                pair = ((PreferencesManager) lazy.getValue()).getLong(str);
                break;
            case 4:
                pair = ((PreferencesManager) lazy.getValue()).getFloat(str);
                break;
            case 5:
                pair = ((PreferencesManager) lazy.getValue()).getDouble(str);
                break;
            case 6:
                pair = ((PreferencesManager) lazy.getValue()).getString(str);
                break;
            default:
                WithALog.DefaultImpls.logW(this, "Got unexpected type " + type.second + " for key " + str + " when querying PreferencesManager.", new Object[0]);
                return null;
        }
        Object obj = pair.first;
        Intrinsics.$WrCheckExpression_V1_4_INSTANCE_FIELD(obj);
        if (((Boolean) obj).booleanValue() && cls.isInstance(pair.second)) {
            return (T) pair.second;
        }
        return null;
    }
}
