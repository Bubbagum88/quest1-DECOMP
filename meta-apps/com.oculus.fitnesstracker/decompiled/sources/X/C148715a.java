package X;

import android.util.Log;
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

/* renamed from: X.15a, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C148715a {
    public static final C148715a A01;
    public static final String A02 = C16v.A01("Data");
    public Map A00;

    public final boolean equals(Object o) {
        if (this != o) {
            if (o != null && getClass() == o.getClass()) {
                Map map = this.A00;
                Set keySet = map.keySet();
                Map map2 = ((C148715a) o).A00;
                if (keySet.equals(map2.keySet())) {
                    for (Object obj : keySet) {
                        Object obj2 = map.get(obj);
                        Object obj3 = map2.get(obj);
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
        C148715a c148715a = new C148715a(new C15Y().A00);
        A01(c148715a);
        A01 = c148715a;
    }

    public static C148715a A00(byte[] bytes) {
        ObjectInputStream objectInputStream;
        if (bytes.length > 10240) {
            throw AnonymousClass000.A0G("Data cannot occupy more than 10240 bytes when serialized");
        }
        HashMap A0j = AnonymousClass000.A0j();
        ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(bytes);
        try {
            objectInputStream = new ObjectInputStream(byteArrayInputStream);
            try {
                try {
                    for (int readInt = objectInputStream.readInt(); readInt > 0; readInt--) {
                        A0j.put(objectInputStream.readUTF(), objectInputStream.readObject());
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
                    return new C148715a(A0j);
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
        return new C148715a(A0j);
    }

    public static byte[] A01(C148715a data) {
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
            Map map = data.A00;
            objectOutputStream.writeInt(map.size());
            Iterator A0o = AnonymousClass000.A0o(map);
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                objectOutputStream.writeUTF(AnonymousClass000.A0U(A0p));
                objectOutputStream.writeObject(A0p.getValue());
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
            throw AnonymousClass000.A0G("Data cannot occupy more than 10240 bytes when serialized");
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

    public final String A02(String key) {
        Object obj = this.A00.get(key);
        if (obj instanceof String) {
            return (String) obj;
        }
        return null;
    }

    public final int hashCode() {
        return this.A00.hashCode() * 31;
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("Data {");
        Map map = this.A00;
        if (!map.isEmpty()) {
            Iterator A0X = C06920gn.A0X(map);
            while (A0X.hasNext()) {
                String A0T = AnonymousClass000.A0T(A0X);
                A0h.append(A0T);
                A0h.append(" : ");
                Object obj = map.get(A0T);
                if (obj instanceof Object[]) {
                    A0h.append(Arrays.toString((Object[]) obj));
                } else {
                    A0h.append(obj);
                }
                A0h.append(", ");
            }
        }
        return AnonymousClass000.A0P("}", A0h);
    }

    public C148715a(C148715a other) {
        this.A00 = new HashMap(other.A00);
    }

    public C148715a(Map values) {
        this.A00 = new HashMap(values);
    }

    public C148715a() {
    }
}
