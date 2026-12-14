package kotlin;

import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.room.TypeConverter;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.ObjectOutputStream;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.2Pw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08842Pw {
    public static final C08842Pw A01;
    public static final String A02 = AbstractC11092nF.A01("Data");
    public Map<String, Object> A00;

    public final boolean equals(Object o) {
        if (this != o) {
            if (o != null && getClass() == o.getClass()) {
                Map<String, Object> map = this.A00;
                Set<String> keySet = map.keySet();
                Map<String, Object> map2 = ((C08842Pw) o).A00;
                if (keySet.equals(map2.keySet())) {
                    for (String str : keySet) {
                        Object obj = map.get(str);
                        Object obj2 = map2.get(str);
                        if (obj != null) {
                            if (obj2 != null) {
                                if (!(((obj instanceof Object[]) && (obj2 instanceof Object[])) ? Arrays.deepEquals((Object[]) obj, (Object[]) obj2) : obj.equals(obj2))) {
                                }
                            }
                        } else if (obj == obj2) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    static {
        C08842Pw c08842Pw = new C08842Pw((Map<String, ?>) new C08852Px().A00);
        A01(c08842Pw);
        A01 = c08842Pw;
    }

    @NonNull
    @TypeConverter
    public static C08842Pw A00(@NonNull byte[] bytes) {
        ObjectInputStream objectInputStream;
        if (bytes.length > 10240) {
            throw AnonymousClass001.A0N("Data cannot occupy more than 10240 bytes when serialized");
        }
        HashMap A0p = AnonymousClass001.A0p();
        ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(bytes);
        try {
            objectInputStream = new ObjectInputStream(byteArrayInputStream);
            try {
                try {
                    for (int readInt = objectInputStream.readInt(); readInt > 0; readInt--) {
                        A0p.put(objectInputStream.readUTF(), objectInputStream.readObject());
                    }
                    try {
                        objectInputStream.close();
                    } catch (IOException e) {
                        Log.e(A02, "Error in Data#fromByteArray: ", e);
                    }
                } catch (IOException | ClassNotFoundException e2) {
                    e = e2;
                    String str = A02;
                    Log.e(str, "Error in Data#fromByteArray: ", e);
                    if (objectInputStream != null) {
                        try {
                            objectInputStream.close();
                        } catch (IOException e3) {
                            Log.e(str, "Error in Data#fromByteArray: ", e3);
                        }
                    }
                    byteArrayInputStream.close();
                    return new C08842Pw(A0p);
                }
            } catch (Throwable th) {
                th = th;
                if (objectInputStream != null) {
                    try {
                        objectInputStream.close();
                    } catch (IOException e4) {
                        Log.e(A02, "Error in Data#fromByteArray: ", e4);
                    }
                }
                try {
                    byteArrayInputStream.close();
                    throw th;
                } catch (IOException e5) {
                    Log.e(A02, "Error in Data#fromByteArray: ", e5);
                    throw th;
                }
            }
        } catch (IOException | ClassNotFoundException e6) {
            e = e6;
            objectInputStream = null;
        } catch (Throwable th2) {
            th = th2;
            byteArrayInputStream.close();
            throw th;
        }
        try {
            byteArrayInputStream.close();
        } catch (IOException e7) {
            Log.e(A02, "Error in Data#fromByteArray: ", e7);
        }
        return new C08842Pw(A0p);
    }

    @NonNull
    @TypeConverter
    @RestrictTo({C02r.LIBRARY_GROUP})
    public static byte[] A01(@NonNull C08842Pw data) {
        ObjectOutputStream objectOutputStream;
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        ObjectOutputStream objectOutputStream2 = null;
        try {
            try {
                objectOutputStream = new ObjectOutputStream(byteArrayOutputStream);
            } catch (IOException e) {
                e = e;
            }
        } catch (Throwable th) {
            th = th;
        }
        try {
            Map<String, Object> map = data.A00;
            objectOutputStream.writeInt(map.size());
            Iterator A0t = AnonymousClass001.A0t(map);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                objectOutputStream.writeUTF(AnonymousClass001.A0f(A0w));
                objectOutputStream.writeObject(A0w.getValue());
            }
            try {
                objectOutputStream.close();
            } catch (IOException e2) {
                Log.e(A02, "Error in Data#toByteArray: ", e2);
            }
            try {
                byteArrayOutputStream.close();
            } catch (IOException e3) {
                Log.e(A02, "Error in Data#toByteArray: ", e3);
            }
            if (byteArrayOutputStream.size() <= 10240) {
                return byteArrayOutputStream.toByteArray();
            }
            throw AnonymousClass001.A0N("Data cannot occupy more than 10240 bytes when serialized");
        } catch (IOException e4) {
            e = e4;
            objectOutputStream2 = objectOutputStream;
            String str = A02;
            Log.e(str, "Error in Data#toByteArray: ", e);
            byte[] byteArray = byteArrayOutputStream.toByteArray();
            if (objectOutputStream2 != null) {
                try {
                    objectOutputStream2.close();
                } catch (IOException e5) {
                    Log.e(str, "Error in Data#toByteArray: ", e5);
                }
            }
            try {
                byteArrayOutputStream.close();
                return byteArray;
            } catch (IOException e6) {
                Log.e(str, "Error in Data#toByteArray: ", e6);
                return byteArray;
            }
        } catch (Throwable th2) {
            th = th2;
            objectOutputStream2 = objectOutputStream;
            if (objectOutputStream2 != null) {
                try {
                    objectOutputStream2.close();
                } catch (IOException e7) {
                    Log.e(A02, "Error in Data#toByteArray: ", e7);
                }
            }
            try {
                byteArrayOutputStream.close();
                throw th;
            } catch (IOException e8) {
                Log.e(A02, "Error in Data#toByteArray: ", e8);
                throw th;
            }
        }
    }

    @Nullable
    public final String A02(@NonNull String key) {
        Object obj = this.A00.get(key);
        if (obj instanceof String) {
            return (String) obj;
        }
        return null;
    }

    public final int hashCode() {
        return this.A00.hashCode() * 31;
    }

    @NonNull
    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("Data {");
        Map<String, Object> map = this.A00;
        if (!map.isEmpty()) {
            Iterator A0u = C1Gd.A0u(map);
            while (A0u.hasNext()) {
                String A0d = AnonymousClass001.A0d(A0u);
                A0j.append(A0d);
                A0j.append(" : ");
                Object obj = map.get(A0d);
                if (obj instanceof Object[]) {
                    A0j.append(Arrays.toString((Object[]) obj));
                } else {
                    A0j.append(obj);
                }
                C1Gf.A0e(A0j);
            }
        }
        return AnonymousClass001.A0Z("}", A0j);
    }

    public C08842Pw(@NonNull C08842Pw other) {
        this.A00 = new HashMap(other.A00);
    }

    @RestrictTo({C02r.LIBRARY_GROUP})
    public C08842Pw(@NonNull Map<String, ?> values) {
        this.A00 = new HashMap(values);
    }

    public C08842Pw() {
    }
}
