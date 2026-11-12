package kotlin;

import android.util.Log;
import androidx.annotation.NonNull;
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

/* renamed from: X.1Y6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Y6 {
    public static final C1Y6 A01;
    public static final String A02 = C1WM.A01("Data");
    public Map<String, Object> A00;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                Map<String, Object> map = this.A00;
                Set<String> setKeySet = map.keySet();
                Map<String, Object> map2 = ((C1Y6) obj).A00;
                if (setKeySet.equals(map2.keySet())) {
                    for (String str : setKeySet) {
                        Object obj2 = map.get(str);
                        Object obj3 = map2.get(str);
                        if (obj2 != null) {
                            if (obj3 != null) {
                                if (!(((obj2 instanceof Object[]) && (obj3 instanceof Object[])) ? Arrays.deepEquals((Object[]) obj2, (Object[]) obj3) : obj2.equals(obj3))) {
                                }
                            }
                        } else if (obj2 == obj3) {
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    static {
        C1Y6 c1y6 = new C1Y6((Map<String, ?>) new C1Tr().A00);
        A01(c1y6);
        A01 = c1y6;
    }

    @NonNull
    @TypeConverter
    public static C1Y6 A00(@NonNull byte[] bArr) throws Throwable {
        ObjectInputStream objectInputStream;
        if (bArr.length > 10240) {
            throw AnonymousClass000.A0H("Data cannot occupy more than 10240 bytes when serialized");
        }
        HashMap mapA0e = AnonymousClass000.A0e();
        ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(bArr);
        try {
            objectInputStream = new ObjectInputStream(byteArrayInputStream);
            try {
                try {
                    for (int i = objectInputStream.readInt(); i > 0; i--) {
                        mapA0e.put(objectInputStream.readUTF(), objectInputStream.readObject());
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
                    return new C1Y6(mapA0e);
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
        return new C1Y6(mapA0e);
    }

    @NonNull
    @TypeConverter
    @RestrictTo({C02h.LIBRARY_GROUP})
    public static byte[] A01(@NonNull C1Y6 c1y6) {
        ObjectOutputStream objectOutputStream;
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        ObjectOutputStream objectOutputStream2 = null;
        try {
            try {
                objectOutputStream = new ObjectOutputStream(byteArrayOutputStream);
            } catch (Throwable th) {
                th = th;
                objectOutputStream = objectOutputStream2;
            }
        } catch (IOException e) {
            e = e;
        }
        try {
            Map<String, Object> map = c1y6.A00;
            objectOutputStream.writeInt(map.size());
            Iterator itA0g = AnonymousClass000.A0g(map);
            while (itA0g.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                objectOutputStream.writeUTF(C04780kz.A0v(entryA0h));
                objectOutputStream.writeObject(entryA0h.getValue());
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
            throw AnonymousClass000.A0H("Data cannot occupy more than 10240 bytes when serialized");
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
            if (objectOutputStream != null) {
                try {
                    objectOutputStream.close();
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

    public final int hashCode() {
        return this.A00.hashCode() * 31;
    }

    @NonNull
    public final String toString() {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Data {");
        Map<String, Object> map = this.A00;
        if (!map.isEmpty()) {
            Iterator itA0u = C04790l0.A0u(map);
            while (itA0u.hasNext()) {
                String strA0T = AnonymousClass000.A0T(itA0u);
                sbA0Y.append(strA0T);
                sbA0Y.append(" : ");
                Object obj = map.get(strA0T);
                if (obj instanceof Object[]) {
                    sbA0Y.append(Arrays.toString((Object[]) obj));
                } else {
                    sbA0Y.append(obj);
                }
                sbA0Y.append(", ");
            }
        }
        return AnonymousClass000.A0Q("}", sbA0Y);
    }

    public C1Y6(@NonNull C1Y6 c1y6) {
        this.A00 = new HashMap(c1y6.A00);
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public C1Y6(@NonNull Map<String, ?> map) {
        this.A00 = new HashMap(map);
    }

    public C1Y6() {
    }
}
