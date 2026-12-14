package com.fasterxml.jackson.databind.ser.std;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass134;
import X.AnonymousClass135;
import X.AnonymousClass138;
import X.AnonymousClass162;
import X.C0S9;
import X.C0SA;
import X.C13931Am;
import X.C13961As;
import X.C16V;
import X.C16c;
import X.C16d;
import X.C16l;
import X.C18x;
import X.C19l;
import X.C19w;
import X.C1AR;
import X.C1Ba;
import X.C1CX;
import X.C1ER;
import X.C1Ea;
import X.C1Eb;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JsonSerialize;
import com.fasterxml.jackson.databind.ext.DOMSerializer;
import com.fasterxml.jackson.databind.ser.impl.FailingSerializer;
import com.fasterxml.jackson.databind.ser.impl.IndexedStringListSerializer;
import com.fasterxml.jackson.databind.ser.impl.StringCollectionSerializer;
import com.fasterxml.jackson.databind.ser.impl.UnknownSerializer;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.math.BigDecimal;
import java.math.BigInteger;
import java.net.InetAddress;
import java.sql.Time;
import java.text.DateFormat;
import java.util.Calendar;
import java.util.Collection;
import java.util.Date;
import java.util.EnumMap;
import java.util.List;
import java.util.Map;
import java.util.SortedMap;
import java.util.TimeZone;
import java.util.TreeMap;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicLong;
import java.util.concurrent.atomic.AtomicReference;
import javax.xml.datatype.XMLGregorianCalendar;
import org.w3c.dom.Node;
import org.w3c.dom.ls.DOMImplementationLS;

/* loaded from: classes2.dex */
public abstract class StdSerializer extends JsonSerializer implements C1Eb, C1Ea {
    public final Class A00;

    public static final void A02(InterfaceC138418r interfaceC138418r, C19l c19l) {
        JsonSerialize A01;
        Class contentConverter;
        C19w A03 = c19l._config.A03();
        if (A03 == null || interfaceC138418r == null) {
            return;
        }
        C1CX A2o = interfaceC138418r.A2o();
        if (!(A03 instanceof C13961As) || (A01 = C19w.A01(A2o)) == null || (contentConverter = A01.contentConverter()) == C1ER.class || contentConverter == null) {
            return;
        }
        c19l.A07(contentConverter);
        throw AnonymousClass000.A0B("getOutputType");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r0 != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A03(X.C19l r1, java.lang.Object r2, java.lang.String r3, java.lang.Throwable r4) {
        /*
        L0:
            boolean r0 = r4 instanceof java.lang.reflect.InvocationTargetException
            if (r0 == 0) goto Lf
            java.lang.Throwable r0 = r4.getCause()
            if (r0 == 0) goto Lf
            java.lang.Throwable r4 = r4.getCause()
            goto L0
        Lf:
            boolean r0 = r4 instanceof java.lang.Error
            if (r0 != 0) goto L29
            if (r1 == 0) goto L1e
            X.18x r0 = X.C18x.WRAP_EXCEPTIONS
            boolean r0 = X.C19l.A02(r0, r1)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r4 instanceof java.io.IOException
            if (r0 == 0) goto L2a
            if (r1 == 0) goto L29
            boolean r0 = r4 instanceof X.AnonymousClass138
            if (r0 != 0) goto L31
        L29:
            throw r4
        L2a:
            if (r1 != 0) goto L31
            boolean r0 = r4 instanceof java.lang.RuntimeException
            if (r0 == 0) goto L31
            throw r4
        L31:
            X.1Ba r0 = new X.1Ba
            r0.<init>(r2, r3)
            X.138 r0 = X.AnonymousClass138.A03(r0, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.StdSerializer.A03(X.19l, java.lang.Object, java.lang.String, java.lang.Throwable):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x001c, code lost:
    
        if (r0 != false) goto L12;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A04(X.C19l r1, java.lang.Object r2, java.lang.Throwable r3, int r4) {
        /*
        L0:
            boolean r0 = r3 instanceof java.lang.reflect.InvocationTargetException
            if (r0 == 0) goto Lf
            java.lang.Throwable r0 = r3.getCause()
            if (r0 == 0) goto Lf
            java.lang.Throwable r3 = r3.getCause()
            goto L0
        Lf:
            boolean r0 = r3 instanceof java.lang.Error
            if (r0 != 0) goto L29
            if (r1 == 0) goto L1e
            X.18x r0 = X.C18x.WRAP_EXCEPTIONS
            boolean r0 = X.C19l.A02(r0, r1)
            r1 = 0
            if (r0 == 0) goto L1f
        L1e:
            r1 = 1
        L1f:
            boolean r0 = r3 instanceof java.io.IOException
            if (r0 == 0) goto L2a
            if (r1 == 0) goto L29
            boolean r0 = r3 instanceof X.AnonymousClass138
            if (r0 != 0) goto L31
        L29:
            throw r3
        L2a:
            if (r1 != 0) goto L31
            boolean r0 = r3 instanceof java.lang.RuntimeException
            if (r0 == 0) goto L31
            throw r3
        L31:
            X.1Ba r0 = new X.1Ba
            r0.<init>(r2, r4)
            X.138 r0 = X.AnonymousClass138.A03(r0, r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.ser.std.StdSerializer.A04(X.19l, java.lang.Object, java.lang.Throwable, int):void");
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public void A08(C16d c16d, C19l c19l, Object obj) {
        String writeToString;
        boolean A1S;
        double doubleValue;
        int A05;
        float floatValue;
        long A06;
        String obj2;
        String obj3;
        if (this instanceof TokenBufferSerializer) {
            ((C16l) obj).A0e(c16d);
            return;
        }
        if (!(this instanceof ToStringSerializer)) {
            if (!(this instanceof StdKeySerializers$StringKeySerializer)) {
                if (!(this instanceof StdKeySerializers$DateKeySerializer)) {
                    if (this instanceof StdKeySerializers$CalendarKeySerializer) {
                        long timeInMillis = ((Calendar) obj).getTimeInMillis();
                        C18x c18x = C18x.WRITE_DATE_KEYS_AS_TIMESTAMPS;
                        C13931Am c13931Am = c19l._config;
                        if (c13931Am.A07(c18x)) {
                            obj3 = String.valueOf(timeInMillis);
                        } else {
                            DateFormat dateFormat = c19l._dateFormat;
                            if (dateFormat == null) {
                                dateFormat = (DateFormat) c13931Am._base._dateFormat.clone();
                                c19l._dateFormat = dateFormat;
                            }
                            obj3 = dateFormat.format(new Date(timeInMillis));
                        }
                    } else {
                        if (!(this instanceof StdKeySerializer)) {
                            if (this instanceof StdJdkSerializers$AtomicReferenceSerializer) {
                                Object obj4 = ((AtomicReference) obj).get();
                                if (obj4 == null) {
                                    c19l._nullValueSerializer.A08(c16d, c19l, null);
                                    return;
                                } else {
                                    c19l.A0B(null, obj4.getClass(), true).A08(c16d, c19l, obj4);
                                    return;
                                }
                            }
                            if (this instanceof StdDelegatingSerializer) {
                                throw AnonymousClass000.A0B("convert");
                            }
                            if (this instanceof StdArraySerializers$CharArraySerializer) {
                                char[] cArr = (char[]) obj;
                                if (!C19l.A02(C18x.WRITE_CHAR_ARRAYS_AS_JSON_ARRAYS, c19l)) {
                                    c16d.A0c(cArr, 0, cArr.length);
                                    return;
                                }
                                c16d.A0I();
                                int length = cArr.length;
                                for (int i = 0; i < length; i++) {
                                    c16d.A0c(cArr, i, 1);
                                }
                            } else {
                                if (this instanceof StdArraySerializers$ByteArraySerializer) {
                                    byte[] bArr = (byte[]) obj;
                                    c16d.A0P(c19l._config._base._defaultBase64, bArr, bArr.length);
                                    return;
                                }
                                if (this instanceof SerializableSerializer) {
                                    ((C16V) obj).A5v(c16d, c19l);
                                    return;
                                }
                                if (this instanceof RawSerializer) {
                                    String obj5 = obj.toString();
                                    if (c16d instanceof C16l) {
                                        throw C0SA.A0R("Called operation not supported for TokenBuffer");
                                    }
                                    C16c c16c = (C16c) c16d;
                                    c16c.A0d("write raw value");
                                    c16c.A0V(obj5);
                                    return;
                                }
                                if (this instanceof NullSerializer) {
                                    c16d.A0H();
                                    return;
                                }
                                if (this instanceof JsonValueSerializer) {
                                    JsonValueSerializer jsonValueSerializer = (JsonValueSerializer) this;
                                    try {
                                        Object A0Y = C0S9.A0Y(obj, jsonValueSerializer.A02);
                                        if (A0Y == null) {
                                            c19l.A0E(c16d);
                                            return;
                                        }
                                        JsonSerializer jsonSerializer = jsonValueSerializer.A01;
                                        if (jsonSerializer == null) {
                                            jsonSerializer = c19l.A0B(jsonValueSerializer.A00, A0Y.getClass(), true);
                                        }
                                        jsonSerializer.A08(c16d, c19l, A0Y);
                                        return;
                                    } catch (IOException e) {
                                        throw e;
                                    } catch (Exception e2) {
                                        e = e2;
                                        while ((e instanceof InvocationTargetException) && e.getCause() != null) {
                                            e = e.getCause();
                                        }
                                        if (!(e instanceof Error)) {
                                            throw AnonymousClass138.A03(new C1Ba(obj, AnonymousClass002.A02(jsonValueSerializer.A02.getName(), "()")), e);
                                        }
                                        throw e;
                                    }
                                }
                                if (this instanceof TimeZoneSerializer) {
                                    writeToString = ((TimeZone) obj).getID();
                                } else if (this instanceof StdJdkSerializers$FileSerializer) {
                                    writeToString = ((File) obj).getAbsolutePath();
                                } else {
                                    if (!(this instanceof StdJdkSerializers$ClassSerializer)) {
                                        if (!(this instanceof StdJdkSerializers$AtomicLongSerializer)) {
                                            if (!(this instanceof StdJdkSerializers$AtomicIntegerSerializer)) {
                                                if (this instanceof StdJdkSerializers$AtomicBooleanSerializer) {
                                                    A1S = ((AtomicBoolean) obj).get();
                                                } else if (this instanceof SqlTimeSerializer) {
                                                    writeToString = ((Time) obj).toString();
                                                } else if (this instanceof SqlDateSerializer) {
                                                    writeToString = ((java.sql.Date) obj).toString();
                                                } else {
                                                    if (this instanceof NumberSerializers$ShortSerializer) {
                                                        c16d.A0Z(((Short) obj).shortValue());
                                                        return;
                                                    }
                                                    if (this instanceof NumberSerializers$NumberSerializer) {
                                                        Number number = (Number) obj;
                                                        if (number instanceof BigDecimal) {
                                                            if (!C19l.A02(C18x.WRITE_BIGDECIMAL_AS_PLAIN, c19l) || (c16d instanceof C16l)) {
                                                                c16d.A0X((BigDecimal) number);
                                                                return;
                                                            }
                                                            obj2 = ((BigDecimal) number).toPlainString();
                                                        } else {
                                                            if (number instanceof BigInteger) {
                                                                c16d.A0Y((BigInteger) number);
                                                                return;
                                                            }
                                                            if (!(number instanceof Integer)) {
                                                                if (number instanceof Long) {
                                                                    A06 = number.longValue();
                                                                } else if (number instanceof Double) {
                                                                    doubleValue = number.doubleValue();
                                                                    c16d.A0L(doubleValue);
                                                                    return;
                                                                } else if (number instanceof Float) {
                                                                    floatValue = number.floatValue();
                                                                    c16d.A0M(floatValue);
                                                                    return;
                                                                } else if (!(number instanceof Byte) && !(number instanceof Short)) {
                                                                    obj2 = number.toString();
                                                                }
                                                            }
                                                            A05 = number.intValue();
                                                        }
                                                        c16d.A0U(obj2);
                                                        return;
                                                    }
                                                    if (this instanceof NumberSerializers$LongSerializer) {
                                                        A06 = C0SA.A06(obj);
                                                    } else if (this instanceof NumberSerializers$IntLikeSerializer) {
                                                        A05 = ((Number) obj).intValue();
                                                    } else {
                                                        if (this instanceof NumberSerializers$FloatSerializer) {
                                                            floatValue = ((Float) obj).floatValue();
                                                            c16d.A0M(floatValue);
                                                            return;
                                                        }
                                                        if (this instanceof InetAddressSerializer) {
                                                            InetAddressSerializer.A00(c16d, (InetAddress) obj);
                                                            return;
                                                        }
                                                        if (this instanceof EnumSerializer) {
                                                            EnumSerializer enumSerializer = (EnumSerializer) this;
                                                            Enum r7 = (Enum) obj;
                                                            Boolean bool = enumSerializer.A01;
                                                            if (!(bool != null ? bool.booleanValue() : C19l.A02(C18x.WRITE_ENUMS_USING_INDEX, c19l))) {
                                                                c16d.A0R((AnonymousClass162) enumSerializer.A00.A00.get(r7));
                                                                return;
                                                            }
                                                            A05 = r7.ordinal();
                                                        } else {
                                                            if (this instanceof StringSerializer) {
                                                                c16d.A0W((String) obj);
                                                                return;
                                                            }
                                                            if (this instanceof NumberSerializers$IntegerSerializer) {
                                                                A05 = C0SA.A05(obj);
                                                            } else {
                                                                if (this instanceof NumberSerializers$DoubleSerializer) {
                                                                    doubleValue = ((Double) obj).doubleValue();
                                                                    c16d.A0L(doubleValue);
                                                                    return;
                                                                }
                                                                if (!(this instanceof BooleanSerializer)) {
                                                                    if (this instanceof MapSerializer) {
                                                                        MapSerializer mapSerializer = (MapSerializer) this;
                                                                        Map map = (Map) obj;
                                                                        c16d.A0J();
                                                                        if (!map.isEmpty()) {
                                                                            if (C19l.A02(C18x.ORDER_MAP_ENTRIES_BY_KEYS, c19l) && !(map instanceof SortedMap)) {
                                                                                map = new TreeMap(map);
                                                                            }
                                                                            JsonSerializer jsonSerializer2 = mapSerializer.A01;
                                                                            if (jsonSerializer2 != null) {
                                                                                MapSerializer.A01(c16d, jsonSerializer2, c19l, mapSerializer, map);
                                                                            } else {
                                                                                mapSerializer.A0B(c16d, c19l, map);
                                                                            }
                                                                        }
                                                                    } else if (this instanceof EnumMapSerializer) {
                                                                        EnumMapSerializer enumMapSerializer = (EnumMapSerializer) this;
                                                                        EnumMap enumMap = (EnumMap) obj;
                                                                        c16d.A0J();
                                                                        if (!enumMap.isEmpty()) {
                                                                            EnumMapSerializer.A00(c16d, c19l, enumMapSerializer, enumMap);
                                                                        }
                                                                    } else if (this instanceof AsArraySerializerBase) {
                                                                        AsArraySerializerBase asArraySerializerBase = (AsArraySerializerBase) this;
                                                                        if (C19l.A02(C18x.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, c19l) && asArraySerializerBase.A0A(obj)) {
                                                                            asArraySerializerBase.A0B(c16d, c19l, obj);
                                                                            return;
                                                                        } else {
                                                                            c16d.A0I();
                                                                            asArraySerializerBase.A0B(c16d, c19l, obj);
                                                                        }
                                                                    } else if (this instanceof ArraySerializerBase) {
                                                                        ArraySerializerBase arraySerializerBase = (ArraySerializerBase) this;
                                                                        if (C19l.A02(C18x.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, c19l) && arraySerializerBase.A0A(obj)) {
                                                                            arraySerializerBase.A0B(c16d, c19l, obj);
                                                                            return;
                                                                        } else {
                                                                            c16d.A0I();
                                                                            arraySerializerBase.A0B(c16d, c19l, obj);
                                                                        }
                                                                    } else if (this instanceof UnknownSerializer) {
                                                                        if (C19l.A02(C18x.FAIL_ON_EMPTY_BEANS, c19l)) {
                                                                            throw AnonymousClass135.A01("No serializer found for class ", AnonymousClass000.A0C(obj), " and no properties discovered to create BeanSerializer (to avoid exception, disable SerializationFeature.FAIL_ON_EMPTY_BEANS) )");
                                                                        }
                                                                        c16d.A0J();
                                                                    } else if (this instanceof StringCollectionSerializer) {
                                                                        StringCollectionSerializer stringCollectionSerializer = (StringCollectionSerializer) this;
                                                                        Collection collection = (Collection) obj;
                                                                        if (collection.size() == 1 && C19l.A02(C18x.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, c19l)) {
                                                                            if (stringCollectionSerializer.A00 == null) {
                                                                                StringCollectionSerializer.A01(c16d, c19l, stringCollectionSerializer, collection);
                                                                                return;
                                                                            } else {
                                                                                StringCollectionSerializer.A00(c16d, c19l, stringCollectionSerializer, collection);
                                                                                return;
                                                                            }
                                                                        }
                                                                        c16d.A0I();
                                                                        if (stringCollectionSerializer.A00 == null) {
                                                                            StringCollectionSerializer.A01(c16d, c19l, stringCollectionSerializer, collection);
                                                                        } else {
                                                                            StringCollectionSerializer.A00(c16d, c19l, stringCollectionSerializer, collection);
                                                                        }
                                                                    } else if (this instanceof IndexedStringListSerializer) {
                                                                        IndexedStringListSerializer indexedStringListSerializer = (IndexedStringListSerializer) this;
                                                                        List list = (List) obj;
                                                                        int size = list.size();
                                                                        if (size == 1 && C19l.A02(C18x.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, c19l)) {
                                                                            if (indexedStringListSerializer.A00 == null) {
                                                                                IndexedStringListSerializer.A01(c16d, c19l, list, 1);
                                                                                return;
                                                                            } else {
                                                                                IndexedStringListSerializer.A00(c16d, c19l, indexedStringListSerializer, list, 1);
                                                                                return;
                                                                            }
                                                                        }
                                                                        c16d.A0I();
                                                                        if (indexedStringListSerializer.A00 == null) {
                                                                            IndexedStringListSerializer.A01(c16d, c19l, list, size);
                                                                        } else {
                                                                            IndexedStringListSerializer.A00(c16d, c19l, indexedStringListSerializer, list, size);
                                                                        }
                                                                    } else {
                                                                        if (this instanceof FailingSerializer) {
                                                                            throw new AnonymousClass134("Null key for a Map not allowed in JSON (use a converting NullKeySerializer?)");
                                                                        }
                                                                        if (!(this instanceof DOMSerializer)) {
                                                                            CalendarSerializer.A00.A0A(c16d, c19l, ((XMLGregorianCalendar) obj).toGregorianCalendar());
                                                                            return;
                                                                        }
                                                                        Node node = (Node) obj;
                                                                        DOMImplementationLS dOMImplementationLS = ((DOMSerializer) this).A00;
                                                                        if (dOMImplementationLS == null) {
                                                                            throw AnonymousClass000.A0A("Could not find DOM LS");
                                                                        }
                                                                        writeToString = dOMImplementationLS.createLSSerializer().writeToString(node);
                                                                    }
                                                                    c16d.A0G();
                                                                    return;
                                                                }
                                                                A1S = C0S9.A1S(obj);
                                                            }
                                                        }
                                                    }
                                                }
                                                c16d.A0a(A1S);
                                                return;
                                            }
                                            A05 = ((AtomicInteger) obj).get();
                                            c16d.A0N(A05);
                                            return;
                                        }
                                        A06 = ((AtomicLong) obj).get();
                                        c16d.A0O(A06);
                                        return;
                                    }
                                    writeToString = ((Class) obj).getName();
                                }
                            }
                            c16d.A0F();
                            return;
                        }
                        if (!(obj instanceof Date)) {
                            obj3 = obj.toString();
                        }
                    }
                }
                c19l.A0F(c16d, (Date) obj);
                return;
            }
            obj3 = (String) obj;
            c16d.A0T(obj3);
            return;
        }
        writeToString = obj.toString();
        c16d.A0W(writeToString);
    }

    public StdSerializer(Class cls, boolean z) {
        this.A00 = cls;
    }

    public StdSerializer(C1AR c1ar) {
        this.A00 = c1ar._class;
    }

    public StdSerializer(Class cls) {
        this.A00 = cls;
    }
}
