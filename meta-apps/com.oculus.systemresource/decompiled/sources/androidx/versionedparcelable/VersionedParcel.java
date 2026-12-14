package androidx.versionedparcelable;

import android.os.Parcelable;
import androidx.annotation.RestrictTo;
import androidx.appcompat.app.AppCompatCallback;
import androidx.collection.ArrayMap;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

@RestrictTo
/* loaded from: classes.dex */
public abstract class VersionedParcel {
    protected final ArrayMap<String, Class> mParcelizerCache;
    protected final ArrayMap<String, Method> mReadCache;
    protected final ArrayMap<String, Method> mWriteCache;

    protected abstract void closeField();

    protected abstract VersionedParcel createSubParcel();

    protected abstract boolean readBoolean();

    protected abstract byte[] readByteArray();

    protected abstract CharSequence readCharSequence();

    protected abstract boolean readField(int i);

    protected abstract int readInt();

    protected abstract <T extends Parcelable> T readParcelable();

    protected abstract String readString();

    protected abstract void setOutputField(int i);

    protected abstract void writeBoolean(boolean z);

    protected abstract void writeByteArray(byte[] bArr);

    protected abstract void writeCharSequence(CharSequence charSequence);

    protected abstract void writeInt(int i);

    protected abstract void writeParcelable(Parcelable parcelable);

    protected abstract void writeString(String str);

    public VersionedParcel(ArrayMap<String, Method> arrayMap, ArrayMap<String, Method> arrayMap2, ArrayMap<String, Class> arrayMap3) {
        this.mReadCache = arrayMap;
        this.mWriteCache = arrayMap2;
        this.mParcelizerCache = arrayMap3;
    }

    public final void writeBoolean(boolean z, int i) {
        setOutputField(i);
        writeBoolean(z);
    }

    public final void writeByteArray$49634b87(byte[] bArr) {
        setOutputField(2);
        writeByteArray(bArr);
    }

    public final void writeCharSequence(CharSequence charSequence, int i) {
        setOutputField(i);
        writeCharSequence(charSequence);
    }

    public final void writeInt(int i, int i2) {
        setOutputField(i2);
        writeInt(i);
    }

    public final void writeString(String str, int i) {
        setOutputField(i);
        writeString(str);
    }

    public final void writeParcelable(Parcelable parcelable, int i) {
        setOutputField(i);
        writeParcelable(parcelable);
    }

    public final boolean readBoolean(boolean z, int i) {
        return !readField(i) ? z : readBoolean();
    }

    public final int readInt(int i, int i2) {
        return !readField(i2) ? i : readInt();
    }

    public final String readString(String str, int i) {
        return !readField(i) ? str : readString();
    }

    public final byte[] readByteArray$1cf9d9ca(byte[] bArr) {
        return !readField(2) ? bArr : readByteArray();
    }

    public final <T extends Parcelable> T readParcelable(T t, int i) {
        return !readField(i) ? t : (T) readParcelable();
    }

    public final CharSequence readCharSequence(CharSequence charSequence, int i) {
        return !readField(i) ? charSequence : readCharSequence();
    }

    public final void writeVersionedParcelable$7d0829a2$1ccebabb(AppCompatCallback appCompatCallback) {
        setOutputField(1);
        writeVersionedParcelable$1ccebabb(appCompatCallback);
    }

    protected final void writeVersionedParcelable$1ccebabb(AppCompatCallback appCompatCallback) {
        if (appCompatCallback == null) {
            writeString(null);
            return;
        }
        writeVersionedParcelableCreator$1ccebabb(appCompatCallback);
        VersionedParcel createSubParcel = createSubParcel();
        writeToParcel$4b54dd1(appCompatCallback, createSubParcel);
        createSubParcel.closeField();
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void writeVersionedParcelableCreator$1ccebabb(AppCompatCallback appCompatCallback) {
        try {
            writeString(findParcelClass(appCompatCallback.getClass()).getName());
        } catch (ClassNotFoundException e) {
            throw new RuntimeException(appCompatCallback.getClass().getSimpleName() + " does not have a Parcelizer", e);
        }
    }

    public final <T extends AppCompatCallback> T readVersionedParcelable$db7ad38$7b5a753f(T t) {
        return !readField(1) ? t : (T) readVersionedParcelable$76abe56f();
    }

    protected final <T extends AppCompatCallback> T readVersionedParcelable$76abe56f() {
        String readString = readString();
        if (readString == null) {
            return null;
        }
        return (T) readFromParcel$30713ce3(readString, createSubParcel());
    }

    private <T extends AppCompatCallback> void writeToParcel$4b54dd1(T t, VersionedParcel versionedParcel) {
        try {
            getWriteMethod(t.getClass()).invoke(null, t, versionedParcel);
        } catch (ClassNotFoundException e) {
            throw new RuntimeException("VersionedParcel encountered ClassNotFoundException", e);
        } catch (IllegalAccessException e2) {
            throw new RuntimeException("VersionedParcel encountered IllegalAccessException", e2);
        } catch (NoSuchMethodException e3) {
            throw new RuntimeException("VersionedParcel encountered NoSuchMethodException", e3);
        } catch (InvocationTargetException e4) {
            if (e4.getCause() instanceof RuntimeException) {
                throw ((RuntimeException) e4.getCause());
            }
            throw new RuntimeException("VersionedParcel encountered InvocationTargetException", e4);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private Method getWriteMethod(Class cls) throws IllegalAccessException, NoSuchMethodException, ClassNotFoundException {
        Method method = this.mWriteCache.get(cls.getName());
        if (method != null) {
            return method;
        }
        Class findParcelClass = findParcelClass(cls);
        System.currentTimeMillis();
        Method declaredMethod = findParcelClass.getDeclaredMethod("write", cls, VersionedParcel.class);
        this.mWriteCache.put(cls.getName(), declaredMethod);
        return declaredMethod;
    }

    private Class findParcelClass(Class<? extends AppCompatCallback> cls) throws ClassNotFoundException {
        Class cls2 = this.mParcelizerCache.get(cls.getName());
        if (cls2 != null) {
            return cls2;
        }
        Class<?> cls3 = Class.forName(String.format("%s.%sParcelizer", cls.getPackage().getName(), cls.getSimpleName()), false, cls.getClassLoader());
        this.mParcelizerCache.put(cls.getName(), cls3);
        return cls3;
    }

    private <T extends AppCompatCallback> T readFromParcel$30713ce3(String str, VersionedParcel versionedParcel) {
        try {
            Method method = this.mReadCache.get(str);
            if (method == null) {
                System.currentTimeMillis();
                method = Class.forName(str, true, VersionedParcel.class.getClassLoader()).getDeclaredMethod("read", VersionedParcel.class);
                this.mReadCache.put(str, method);
            }
            return (T) method.invoke(null, versionedParcel);
        } catch (ClassNotFoundException e) {
            throw new RuntimeException("VersionedParcel encountered ClassNotFoundException", e);
        } catch (IllegalAccessException e2) {
            throw new RuntimeException("VersionedParcel encountered IllegalAccessException", e2);
        } catch (NoSuchMethodException e3) {
            throw new RuntimeException("VersionedParcel encountered NoSuchMethodException", e3);
        } catch (InvocationTargetException e4) {
            if (e4.getCause() instanceof RuntimeException) {
                throw ((RuntimeException) e4.getCause());
            }
            throw new RuntimeException("VersionedParcel encountered InvocationTargetException", e4);
        }
    }
}
