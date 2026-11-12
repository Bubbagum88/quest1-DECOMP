package X;

import android.util.Log;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.IOException;
import java.io.ObjectInputStream;
import java.io.Serializable;
import java.util.LinkedHashMap;
import java.util.Map;

/* renamed from: X.150, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass150 {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v1, types: [java.io.DataInputStream] */
    /* JADX WARN: Type inference failed for: r4v2, types: [java.io.Closeable] */
    /* JADX WARN: Type inference failed for: r4v3, types: [java.io.ObjectInputStream] */
    /* JADX WARN: Type inference failed for: r5v1, types: [java.lang.String[]] */
    /* JADX WARN: Type inference failed for: r7v10, types: [java.lang.Integer[]] */
    /* JADX WARN: Type inference failed for: r7v12, types: [java.lang.Byte[]] */
    /* JADX WARN: Type inference failed for: r7v14, types: [java.lang.Boolean[]] */
    /* JADX WARN: Type inference failed for: r7v4, types: [java.lang.Double[]] */
    /* JADX WARN: Type inference failed for: r7v6, types: [java.lang.Float[]] */
    /* JADX WARN: Type inference failed for: r7v8, types: [java.lang.Long[]] */
    public static final C16220oH A00(byte[] bArr) throws IOException {
        ByteArrayInputStream byteArrayInputStream;
        boolean z;
        int i;
        ?? dataInputStream;
        Serializable utf;
        C12060fs.A0P(bArr, 0);
        int length = bArr.length;
        if (length > 10240) {
            throw new IllegalStateException("Data cannot occupy more than 10240 bytes when serialized");
        }
        if (length == 0) {
            return C16220oH.A01;
        }
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        try {
            byteArrayInputStream = new ByteArrayInputStream(bArr);
            byte[] bArr2 = new byte[2];
            byteArrayInputStream.read(bArr2);
            z = false;
            if (bArr2[0] == -84 && bArr2[1] == -19) {
                z = true;
            }
            byteArrayInputStream.reset();
            i = 0;
        } catch (IOException | ClassNotFoundException e) {
            String str = AnonymousClass152.A00;
            C31661fW.A01();
            Log.e(str, "Error in Data#fromByteArray: ", e);
        }
        try {
            if (z) {
                dataInputStream = new ObjectInputStream(byteArrayInputStream);
                int i2 = dataInputStream.readInt();
                while (i < i2) {
                    linkedHashMap.put(dataInputStream.readUTF(), dataInputStream.readObject());
                    i++;
                }
            } else {
                dataInputStream = new DataInputStream(byteArrayInputStream);
                short s = dataInputStream.readShort();
                if (s != -21521) {
                    throw new IllegalStateException(AbstractC10410d4.A0C("Magic number doesn't match: ", s));
                }
                short s2 = dataInputStream.readShort();
                if (s2 != 1) {
                    throw new IllegalStateException(AbstractC10410d4.A0C("Unsupported version number: ", s2));
                }
                int i3 = dataInputStream.readInt();
                while (i < i3) {
                    byte b = dataInputStream.readByte();
                    Serializable serializable = null;
                    if (b != 0) {
                        if (b == 1) {
                            utf = Boolean.valueOf(dataInputStream.readBoolean());
                        } else if (b == 2) {
                            utf = Byte.valueOf(dataInputStream.readByte());
                        } else if (b == 3) {
                            utf = Integer.valueOf(dataInputStream.readInt());
                        } else if (b == 4) {
                            utf = Long.valueOf(dataInputStream.readLong());
                        } else if (b == 5) {
                            utf = Float.valueOf(dataInputStream.readFloat());
                        } else if (b == 6) {
                            utf = Double.valueOf(dataInputStream.readDouble());
                        } else if (b == 7) {
                            utf = dataInputStream.readUTF();
                        } else {
                            int i4 = 0;
                            if (b == 8) {
                                int i5 = dataInputStream.readInt();
                                ?? r7 = new Boolean[i5];
                                while (i4 < i5) {
                                    r7[i4] = Boolean.valueOf(dataInputStream.readBoolean());
                                    i4++;
                                }
                                serializable = (Serializable) r7;
                            } else if (b == 9) {
                                int i6 = dataInputStream.readInt();
                                ?? r72 = new Byte[i6];
                                while (i4 < i6) {
                                    r72[i4] = Byte.valueOf(dataInputStream.readByte());
                                    i4++;
                                }
                                serializable = (Serializable) r72;
                            } else if (b == 10) {
                                int i7 = dataInputStream.readInt();
                                ?? r73 = new Integer[i7];
                                while (i4 < i7) {
                                    r73[i4] = Integer.valueOf(dataInputStream.readInt());
                                    i4++;
                                }
                                serializable = (Serializable) r73;
                            } else if (b == 11) {
                                int i8 = dataInputStream.readInt();
                                ?? r74 = new Long[i8];
                                while (i4 < i8) {
                                    r74[i4] = Long.valueOf(dataInputStream.readLong());
                                    i4++;
                                }
                                serializable = (Serializable) r74;
                            } else if (b == 12) {
                                int i9 = dataInputStream.readInt();
                                ?? r75 = new Float[i9];
                                while (i4 < i9) {
                                    r75[i4] = Float.valueOf(dataInputStream.readFloat());
                                    i4++;
                                }
                                serializable = (Serializable) r75;
                            } else if (b == 13) {
                                int i10 = dataInputStream.readInt();
                                ?? r76 = new Double[i10];
                                while (i4 < i10) {
                                    r76[i4] = Double.valueOf(dataInputStream.readDouble());
                                    i4++;
                                }
                                serializable = (Serializable) r76;
                            } else {
                                if (b != 14) {
                                    throw new IllegalStateException(AbstractC10410d4.A0C("Unsupported type ", b));
                                }
                                int i11 = dataInputStream.readInt();
                                ?? r5 = new String[i11];
                                while (i4 < i11) {
                                    String utf2 = dataInputStream.readUTF();
                                    if ("androidx.work.Data-95ed6082-b8e9-46e8-a73f-ff56f00f5d9d".equals(utf2)) {
                                        utf2 = null;
                                    }
                                    r5[i4] = utf2;
                                    i4++;
                                }
                                serializable = (Serializable) r5;
                            }
                        }
                        serializable = utf;
                    }
                    linkedHashMap.put(dataInputStream.readUTF(), serializable);
                    i++;
                }
            }
            dataInputStream.close();
            return new C16220oH(linkedHashMap);
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                AbstractC15820nT.A00(-84, th);
                throw th2;
            }
        }
    }

    public static final byte[] A01(C16220oH c16220oH) {
        int i;
        String str;
        Double d;
        Float f;
        Long l;
        Integer num;
        Byte b;
        Boolean bool;
        byte bByteValue;
        try {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            DataOutputStream dataOutputStream = new DataOutputStream(byteArrayOutputStream);
            try {
                dataOutputStream.writeShort(-21521);
                dataOutputStream.writeShort(1);
                Map<String, Object> map = c16220oH.A00;
                dataOutputStream.writeInt(map.size());
                for (Map.Entry<String, Object> entry : map.entrySet()) {
                    String key = entry.getKey();
                    Object value = entry.getValue();
                    if (value == null) {
                        bByteValue = 0;
                    } else {
                        if (value instanceof Boolean) {
                            dataOutputStream.writeByte(1);
                            dataOutputStream.writeBoolean(((Boolean) value).booleanValue());
                        } else if (value instanceof Byte) {
                            dataOutputStream.writeByte(2);
                            bByteValue = ((Number) value).byteValue();
                        } else if (value instanceof Integer) {
                            dataOutputStream.writeByte(3);
                            dataOutputStream.writeInt(((Number) value).intValue());
                        } else if (value instanceof Long) {
                            dataOutputStream.writeByte(4);
                            dataOutputStream.writeLong(((Number) value).longValue());
                        } else if (value instanceof Float) {
                            dataOutputStream.writeByte(5);
                            dataOutputStream.writeFloat(((Number) value).floatValue());
                        } else if (value instanceof Double) {
                            dataOutputStream.writeByte(6);
                            dataOutputStream.writeDouble(((Number) value).doubleValue());
                        } else if (value instanceof String) {
                            dataOutputStream.writeByte(7);
                            dataOutputStream.writeUTF((String) value);
                        } else {
                            if (!(value instanceof Object[])) {
                                throw new IllegalArgumentException(AbstractC10410d4.A0G("Unsupported value type ", C36411nq.A02.A03(value.getClass())));
                            }
                            Object[] objArr = (Object[]) value;
                            Class<?> cls = objArr.getClass();
                            C36411nq c36411nq = new C36411nq(cls);
                            if (c36411nq.equals(new C36411nq(Boolean[].class))) {
                                i = 8;
                            } else if (c36411nq.equals(new C36411nq(Byte[].class))) {
                                i = 9;
                            } else if (c36411nq.equals(new C36411nq(Integer[].class))) {
                                i = 10;
                            } else if (c36411nq.equals(new C36411nq(Long[].class))) {
                                i = 11;
                            } else if (c36411nq.equals(new C36411nq(Float[].class))) {
                                i = 12;
                            } else if (c36411nq.equals(new C36411nq(Double[].class))) {
                                i = 13;
                            } else {
                                if (!c36411nq.equals(new C36411nq(String[].class))) {
                                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Unsupported value type ", C36411nq.A02.A02(cls)));
                                }
                                i = 14;
                            }
                            dataOutputStream.writeByte(i);
                            dataOutputStream.writeInt(objArr.length);
                            for (Object obj : objArr) {
                                if (i == 8) {
                                    dataOutputStream.writeBoolean((!(obj instanceof Boolean) || (bool = (Boolean) obj) == null) ? false : bool.booleanValue());
                                } else if (i == 9) {
                                    dataOutputStream.writeByte((!(obj instanceof Byte) || (b = (Byte) obj) == null) ? (byte) 0 : b.byteValue());
                                } else if (i == 10) {
                                    dataOutputStream.writeInt((!(obj instanceof Integer) || (num = (Integer) obj) == null) ? 0 : num.intValue());
                                } else if (i == 11) {
                                    dataOutputStream.writeLong((!(obj instanceof Long) || (l = (Long) obj) == null) ? 0L : l.longValue());
                                } else if (i == 12) {
                                    dataOutputStream.writeFloat((!(obj instanceof Float) || (f = (Float) obj) == null) ? 0.0f : f.floatValue());
                                } else if (i == 13) {
                                    dataOutputStream.writeDouble((!(obj instanceof Double) || (d = (Double) obj) == null) ? 0.0d : d.doubleValue());
                                } else {
                                    if (!(obj instanceof String) || (str = (String) obj) == null) {
                                        str = "androidx.work.Data-95ed6082-b8e9-46e8-a73f-ff56f00f5d9d";
                                    }
                                    dataOutputStream.writeUTF(str);
                                }
                            }
                        }
                        dataOutputStream.writeUTF(key);
                    }
                    dataOutputStream.writeByte(bByteValue);
                    dataOutputStream.writeUTF(key);
                }
                dataOutputStream.flush();
                if (dataOutputStream.size() > 10240) {
                    throw new IllegalStateException("Data cannot occupy more than 10240 bytes when serialized");
                }
                byte[] byteArray = byteArrayOutputStream.toByteArray();
                dataOutputStream.close();
                C12060fs.A0O(byteArray);
                return byteArray;
            } finally {
            }
        } catch (IOException e) {
            String str2 = AnonymousClass152.A00;
            C31661fW.A01();
            Log.e(str2, "Error in Data#toByteArray: ", e);
            return new byte[0];
        }
    }
}
