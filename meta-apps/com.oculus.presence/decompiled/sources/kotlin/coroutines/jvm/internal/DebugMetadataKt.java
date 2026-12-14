package kotlin.coroutines.jvm.internal;

import X.AnonymousClass000;
import X.C00170Hu;
import androidx.core.app.NotificationCompatJellybean;
import java.lang.reflect.Field;
import java.util.ArrayList;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class DebugMetadataKt {
    public static final int COROUTINES_DEBUG_METADATA_VERSION = 1;

    public static final String[] getSpilledVariableFieldMapping(BaseContinuationImpl baseContinuationImpl) {
        Intrinsics.A03(baseContinuationImpl, 0);
        DebugMetadata debugMetadataAnnotation = getDebugMetadataAnnotation(baseContinuationImpl);
        if (debugMetadataAnnotation == null) {
            return null;
        }
        checkDebugMetadataVersion(1, debugMetadataAnnotation.v());
        ArrayList A0v = AnonymousClass000.A0v();
        int label = getLabel(baseContinuationImpl);
        int[] i = debugMetadataAnnotation.i();
        int length = i.length;
        for (int i2 = 0; i2 < length; i2++) {
            if (i[i2] == label) {
                A0v.add(debugMetadataAnnotation.s()[i2]);
                A0v.add(debugMetadataAnnotation.n()[i2]);
            }
        }
        return (String[]) A0v.toArray(new String[0]);
    }

    public static final StackTraceElement getStackTraceElement(BaseContinuationImpl baseContinuationImpl) {
        Intrinsics.A03(baseContinuationImpl, 0);
        DebugMetadata debugMetadataAnnotation = getDebugMetadataAnnotation(baseContinuationImpl);
        if (debugMetadataAnnotation == null) {
            return null;
        }
        checkDebugMetadataVersion(1, debugMetadataAnnotation.v());
        int label = getLabel(baseContinuationImpl);
        int i = label < 0 ? -1 : debugMetadataAnnotation.l()[label];
        String moduleName = ModuleNameRetriever.INSTANCE.getModuleName(baseContinuationImpl);
        return new StackTraceElement(moduleName == null ? debugMetadataAnnotation.c() : C00170Hu.A03(moduleName, '/', debugMetadataAnnotation.c()), debugMetadataAnnotation.m(), debugMetadataAnnotation.f(), i);
    }

    public static final void checkDebugMetadataVersion(int i, int i2) {
        if (i2 > i) {
            throw AnonymousClass000.A0Z(C00170Hu.A0C("Debug metadata version mismatch. Expected: ", ", got ", ". Please update the Kotlin standard library.", i, i2));
        }
    }

    public static final DebugMetadata getDebugMetadataAnnotation(BaseContinuationImpl baseContinuationImpl) {
        return (DebugMetadata) baseContinuationImpl.getClass().getAnnotation(DebugMetadata.class);
    }

    public static final int getLabel(BaseContinuationImpl baseContinuationImpl) {
        Integer num;
        try {
            Field declaredField = baseContinuationImpl.getClass().getDeclaredField(NotificationCompatJellybean.KEY_LABEL);
            declaredField.setAccessible(true);
            Object obj = declaredField.get(baseContinuationImpl);
            return ((!(obj instanceof Integer) || (num = (Integer) obj) == null) ? 0 : num.intValue()) - 1;
        } catch (Exception unused) {
            return -1;
        }
    }
}
