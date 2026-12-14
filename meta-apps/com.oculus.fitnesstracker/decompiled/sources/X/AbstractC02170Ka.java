package X;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.impl.FailingSerializer;
import com.fasterxml.jackson.databind.ser.impl.TypeWrappedSerializer;
import com.fasterxml.jackson.databind.ser.impl.UnknownSerializer;
import com.fasterxml.jackson.databind.ser.std.NullSerializer;
import java.text.DateFormat;
import java.util.Date;

/* renamed from: X.0Ka, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02170Ka extends AbstractC04770bM {
    public final C06P _config;
    public DateFormat _dateFormat;
    public JsonSerializer _keySerializer;
    public final C03870Zb _knownSerializers;
    public JsonSerializer _nullKeySerializer;
    public JsonSerializer _nullValueSerializer;
    public final C0Z5 _rootNames;
    public final Class _serializationView;
    public final C03970Zl _serializerCache;
    public final AbstractC03960Zk _serializerFactory;
    public JsonSerializer _unknownTypeSerializer;
    public static final C0LL A02 = new C04J(Object.class);
    public static final JsonSerializer A00 = new FailingSerializer();
    public static final JsonSerializer A01 = new UnknownSerializer();

    public abstract JsonSerializer A0B(AbstractC04260aK abstractC04260aK, Object obj);

    public abstract C03860Za A0C(AbstractC05200c6 abstractC05200c6, Object obj);

    @Override // X.AbstractC04770bM
    public final /* bridge */ /* synthetic */ C0KZ A06() {
        return this._config;
    }

    @Override // X.AbstractC04770bM
    public final C0ZR A07() {
        return this._config._base._typeFactory;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final JsonSerializer A08(C0LQ c0lq, C0LL c0ll) {
        JsonSerializer jsonSerializer;
        C03870Zb c03870Zb = this._knownSerializers;
        C03980Zm c03980Zm = c03870Zb.A00;
        if (c03980Zm == null) {
            c03980Zm = new C03980Zm(c0ll, false);
            c03870Zb.A00 = c03980Zm;
        } else {
            c03980Zm.A01 = c0ll;
            c03980Zm.A02 = null;
            c03980Zm.A03 = false;
            c03980Zm.A00 = c0ll.hashCode() - 1;
        }
        JsonSerializer A002 = c03870Zb.A01.A00(c03980Zm);
        JsonSerializer jsonSerializer2 = A002;
        if (A002 == null) {
            C03970Zl c03970Zl = this._serializerCache;
            synchronized (c03970Zl) {
                jsonSerializer = (JsonSerializer) c03970Zl.A01.get(new C03980Zm(c0ll, false));
                jsonSerializer2 = jsonSerializer;
            }
            if (jsonSerializer == null) {
                try {
                    JsonSerializer A003 = A00(c0ll);
                    if (A003 == 0) {
                        return this._unknownTypeSerializer;
                    }
                    C03970Zl c03970Zl2 = this._serializerCache;
                    synchronized (c03970Zl2) {
                        if (c03970Zl2.A01.put(new C03980Zm(c0ll, false), A003) == null) {
                            c03970Zl2.A00 = null;
                        }
                        if (A003 instanceof InterfaceC03990Zn) {
                            ((InterfaceC03990Zn) A003).A7C(this);
                        }
                    }
                    jsonSerializer2 = A003;
                } catch (IllegalArgumentException e) {
                    throw new C0LC(null, e.getMessage(), e);
                }
            }
        }
        return AnonymousClass001.A0B(c0lq, jsonSerializer2, this, jsonSerializer2 instanceof InterfaceC04030Zr ? 1 : 0);
    }

    public final JsonSerializer A09(C0LQ c0lq, Class cls) {
        C03870Zb c03870Zb = this._knownSerializers;
        C03980Zm c03980Zm = c03870Zb.A00;
        if (c03980Zm == null) {
            c03980Zm = new C03980Zm(cls, true);
            c03870Zb.A00 = c03980Zm;
        } else {
            c03980Zm.A01 = null;
            c03980Zm.A02 = cls;
            c03980Zm.A03 = true;
            c03980Zm.A00 = cls.getName().hashCode() + 1;
        }
        JsonSerializer A002 = c03870Zb.A01.A00(c03980Zm);
        if (A002 == null) {
            C03970Zl c03970Zl = this._serializerCache;
            synchronized (c03970Zl) {
                A002 = (JsonSerializer) c03970Zl.A01.get(new C03980Zm(cls, true));
            }
            if (A002 == null) {
                JsonSerializer A0A = A0A(c0lq, cls);
                AbstractC03960Zk abstractC03960Zk = this._serializerFactory;
                C06P c06p = this._config;
                AbstractC04080Zy A022 = abstractC03960Zk.A02(c06p._base._typeFactory.A08(null, cls), c06p);
                if (A022 != null) {
                    A0A = new TypeWrappedSerializer(A0A, A022.A00(c0lq));
                }
                C03970Zl c03970Zl2 = this._serializerCache;
                synchronized (c03970Zl2) {
                    if (c03970Zl2.A01.put(new C03980Zm(cls, true), A0A) == null) {
                        c03970Zl2.A00 = null;
                    }
                }
                return A0A;
            }
        }
        return A002;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final JsonSerializer A0A(C0LQ c0lq, Class cls) {
        JsonSerializer jsonSerializer;
        JsonSerializer jsonSerializer2;
        C03870Zb c03870Zb = this._knownSerializers;
        C03980Zm c03980Zm = c03870Zb.A00;
        if (c03980Zm == null) {
            c03980Zm = new C03980Zm(cls, false);
            c03870Zb.A00 = c03980Zm;
        } else {
            c03980Zm.A01 = null;
            c03980Zm.A02 = cls;
            c03980Zm.A03 = false;
            c03980Zm.A00 = cls.getName().hashCode();
        }
        JsonSerializer A002 = c03870Zb.A01.A00(c03980Zm);
        JsonSerializer jsonSerializer3 = A002;
        if (A002 == null) {
            C03970Zl c03970Zl = this._serializerCache;
            synchronized (c03970Zl) {
                jsonSerializer = (JsonSerializer) c03970Zl.A01.get(new C03980Zm(cls, false));
                jsonSerializer3 = jsonSerializer;
            }
            if (jsonSerializer == null) {
                C03970Zl c03970Zl2 = this._serializerCache;
                C0LL A08 = this._config._base._typeFactory.A08(null, cls);
                synchronized (c03970Zl2) {
                    jsonSerializer2 = (JsonSerializer) c03970Zl2.A01.get(new C03980Zm(A08, false));
                    jsonSerializer3 = jsonSerializer2;
                }
                if (jsonSerializer2 == null) {
                    try {
                        JsonSerializer A003 = A00(this._config._base._typeFactory.A08(null, cls));
                        if (A003 == 0) {
                            return this._unknownTypeSerializer;
                        }
                        C03970Zl c03970Zl3 = this._serializerCache;
                        synchronized (c03970Zl3) {
                            if (c03970Zl3.A01.put(new C03980Zm(cls, false), A003) == null) {
                                c03970Zl3.A00 = null;
                            }
                            if (A003 instanceof InterfaceC03990Zn) {
                                ((InterfaceC03990Zn) A003).A7C(this);
                            }
                        }
                        jsonSerializer3 = A003;
                    } catch (IllegalArgumentException e) {
                        throw new C0LC(null, e.getMessage(), e);
                    }
                }
            }
        }
        return AnonymousClass001.A0B(c0lq, jsonSerializer3, this, jsonSerializer3 instanceof InterfaceC04030Zr ? 1 : 0);
    }

    public final void A0D(C0MM c0mm) {
        this._nullValueSerializer.A0D(c0mm, this, null);
    }

    public final void A0E(C0MM c0mm, Date date) {
        String format;
        EnumC02220Kg enumC02220Kg = EnumC02220Kg.WRITE_DATE_KEYS_AS_TIMESTAMPS;
        C06P c06p = this._config;
        if (c06p.A0B(enumC02220Kg)) {
            format = String.valueOf(date.getTime());
        } else {
            DateFormat dateFormat = this._dateFormat;
            if (dateFormat == null) {
                dateFormat = (DateFormat) c06p._base._dateFormat.clone();
                this._dateFormat = dateFormat;
            }
            format = dateFormat.format(date);
        }
        c0mm.A0V(format);
    }

    public final void A0F(C0MM c0mm, Date date) {
        EnumC02220Kg enumC02220Kg = EnumC02220Kg.WRITE_DATES_AS_TIMESTAMPS;
        C06P c06p = this._config;
        if (c06p.A0B(enumC02220Kg)) {
            c0mm.A0P(date.getTime());
            return;
        }
        DateFormat dateFormat = this._dateFormat;
        if (dateFormat == null) {
            dateFormat = (DateFormat) c06p._base._dateFormat.clone();
            this._dateFormat = dateFormat;
        }
        c0mm.A0Z(dateFormat.format(date));
    }

    public AbstractC02170Ka(C06P c06p, AbstractC02170Ka abstractC02170Ka, AbstractC03960Zk abstractC03960Zk) {
        C03870Zb c03870Zb;
        this._unknownTypeSerializer = A01;
        this._nullValueSerializer = NullSerializer.A00;
        this._nullKeySerializer = A00;
        this._serializerFactory = abstractC03960Zk;
        this._config = c06p;
        C03970Zl c03970Zl = abstractC02170Ka._serializerCache;
        this._serializerCache = c03970Zl;
        this._unknownTypeSerializer = abstractC02170Ka._unknownTypeSerializer;
        this._keySerializer = abstractC02170Ka._keySerializer;
        this._nullValueSerializer = abstractC02170Ka._nullValueSerializer;
        this._nullKeySerializer = abstractC02170Ka._nullKeySerializer;
        this._rootNames = abstractC02170Ka._rootNames;
        synchronized (c03970Zl) {
            c03870Zb = c03970Zl.A00;
            if (c03870Zb == null) {
                c03870Zb = new C03870Zb(new C03920Zg(c03970Zl.A01));
                c03970Zl.A00 = c03870Zb;
            }
        }
        this._knownSerializers = new C03870Zb(c03870Zb.A01);
        this._serializationView = c06p._view;
    }

    /* JADX WARN: Code restructure failed: missing block: B:122:0x032b, code lost:
    
        if (r4.startsWith("org.hibernate.proxy.") == false) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:123:0x0395, code lost:
    
        r0 = r1.A08;
     */
    /* JADX WARN: Code restructure failed: missing block: B:124:0x039d, code lost:
    
        if (r0._class != java.lang.Object.class) goto L212;
     */
    /* JADX WARN: Code restructure failed: missing block: B:125:0x039f, code lost:
    
        r9 = r36._unknownTypeSerializer;
     */
    /* JADX WARN: Code restructure failed: missing block: B:126:0x03a1, code lost:
    
        if (r9 != null) goto L119;
     */
    /* JADX WARN: Code restructure failed: missing block: B:127:0x0335, code lost:
    
        r2 = r3._class;
     */
    /* JADX WARN: Code restructure failed: missing block: B:128:0x033d, code lost:
    
        if (java.util.Iterator.class.isAssignableFrom(r2) == false) goto L197;
     */
    /* JADX WARN: Code restructure failed: missing block: B:129:0x033f, code lost:
    
        r3 = r3.A06(0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:130:0x0344, code lost:
    
        if (r3 != null) goto L194;
     */
    /* JADX WARN: Code restructure failed: missing block: B:131:0x0346, code lost:
    
        r3 = new X.C04J(java.lang.Object.class);
     */
    /* JADX WARN: Code restructure failed: missing block: B:132:0x034d, code lost:
    
        r2 = r0.A02(r3, r15);
        r9 = new com.fasterxml.jackson.databind.ser.impl.IteratorSerializer((X.C0LQ) null, r3, r2, X.C0JQ.A01(r15, r1, r2));
     */
    /* JADX WARN: Code restructure failed: missing block: B:133:0x035d, code lost:
    
        if (r9 == null) goto L517;
     */
    /* JADX WARN: Code restructure failed: missing block: B:135:0x0367, code lost:
    
        if (java.lang.Iterable.class.isAssignableFrom(r2) == false) goto L203;
     */
    /* JADX WARN: Code restructure failed: missing block: B:136:0x0369, code lost:
    
        r3 = r3.A06(0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:137:0x036e, code lost:
    
        if (r3 != null) goto L202;
     */
    /* JADX WARN: Code restructure failed: missing block: B:138:0x0370, code lost:
    
        r3 = new X.C04J(java.lang.Object.class);
     */
    /* JADX WARN: Code restructure failed: missing block: B:139:0x0377, code lost:
    
        r2 = r0.A02(r3, r15);
        r9 = new com.fasterxml.jackson.databind.ser.std.IterableSerializer((X.C0LQ) null, r3, r2, X.C0JQ.A01(r15, r1, r2));
     */
    /* JADX WARN: Code restructure failed: missing block: B:141:0x038e, code lost:
    
        if (java.lang.CharSequence.class.isAssignableFrom(r2) == false) goto L206;
     */
    /* JADX WARN: Code restructure failed: missing block: B:142:0x0390, code lost:
    
        r9 = com.fasterxml.jackson.databind.ser.std.ToStringSerializer.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:143:0x0393, code lost:
    
        r9 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:144:0x03a4, code lost:
    
        r4 = r36._config;
        r0 = new X.C04050Zt(r1);
        r0.A00 = r4;
        r10 = r1.A0A;
        r9 = r4.A06();
        r8 = X.AnonymousClass000.A0j();
        r11 = r10.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:146:0x03bf, code lost:
    
        if (r11.hasNext() == false) goto L538;
     */
    /* JADX WARN: Code restructure failed: missing block: B:147:0x03c1, code lost:
    
        r7 = (X.C0K2) r11.next();
        r5 = r7.A08();
     */
    /* JADX WARN: Code restructure failed: missing block: B:148:0x03cb, code lost:
    
        if (r5 != null) goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:149:0x03cd, code lost:
    
        r5 = r7.A06();
     */
    /* JADX WARN: Code restructure failed: missing block: B:150:0x03d1, code lost:
    
        if (r5 != null) goto L220;
     */
    /* JADX WARN: Code restructure failed: missing block: B:152:0x03d3, code lost:
    
        r11.remove();
     */
    /* JADX WARN: Code restructure failed: missing block: B:155:0x03d7, code lost:
    
        r7 = r5.A0F();
        r5 = (java.lang.Boolean) r8.get(r7);
     */
    /* JADX WARN: Code restructure failed: missing block: B:156:0x03e1, code lost:
    
        if (r5 != null) goto L226;
     */
    /* JADX WARN: Code restructure failed: missing block: B:157:0x03e3, code lost:
    
        r5 = r9.A0K(r4.A07(r7).A09);
     */
    /* JADX WARN: Code restructure failed: missing block: B:158:0x03ed, code lost:
    
        if (r5 != null) goto L225;
     */
    /* JADX WARN: Code restructure failed: missing block: B:159:0x03ef, code lost:
    
        r5 = java.lang.Boolean.FALSE;
     */
    /* JADX WARN: Code restructure failed: missing block: B:160:0x03f1, code lost:
    
        r8.put(r7, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:162:0x03f8, code lost:
    
        if (r5.booleanValue() == false) goto L543;
     */
    /* JADX WARN: Code restructure failed: missing block: B:167:0x0401, code lost:
    
        if (r4.A09(X.C0L8.REQUIRE_SETTERS_FOR_GETTERS) == false) goto L239;
     */
    /* JADX WARN: Code restructure failed: missing block: B:168:0x0403, code lost:
    
        r8 = r10.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:170:0x040b, code lost:
    
        if (r8.hasNext() == false) goto L545;
     */
    /* JADX WARN: Code restructure failed: missing block: B:171:0x040d, code lost:
    
        r7 = (X.C0K2) r8.next();
     */
    /* JADX WARN: Code restructure failed: missing block: B:172:0x0417, code lost:
    
        if (r7.A07() != null) goto L548;
     */
    /* JADX WARN: Code restructure failed: missing block: B:175:0x041d, code lost:
    
        if (r7.A0I() != false) goto L549;
     */
    /* JADX WARN: Code restructure failed: missing block: B:177:0x041f, code lost:
    
        r8.remove();
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x0429, code lost:
    
        if (r10.isEmpty() == false) goto L248;
     */
    /* JADX WARN: Code restructure failed: missing block: B:185:0x042b, code lost:
    
        r7 = X.AnonymousClass000.A0i();
     */
    /* JADX WARN: Code restructure failed: missing block: B:186:0x042f, code lost:
    
        r6 = r0._factoryConfig._modifiers;
     */
    /* JADX WARN: Code restructure failed: missing block: B:187:0x0436, code lost:
    
        if (r6.length <= 0) goto L348;
     */
    /* JADX WARN: Code restructure failed: missing block: B:188:0x0438, code lost:
    
        r6 = X.C0ZL.A00(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:190:0x0440, code lost:
    
        if (r6.hasNext() == false) goto L551;
     */
    /* JADX WARN: Code restructure failed: missing block: B:191:0x0442, code lost:
    
        r6.next();
     */
    /* JADX WARN: Code restructure failed: missing block: B:193:0x0631, code lost:
    
        r6 = r4.A06();
        r5 = r1.A09;
        r11 = r6.A0w(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:194:0x063b, code lost:
    
        if (r11 == null) goto L361;
     */
    /* JADX WARN: Code restructure failed: missing block: B:195:0x063d, code lost:
    
        r10 = r11.length;
     */
    /* JADX WARN: Code restructure failed: missing block: B:196:0x063e, code lost:
    
        if (r10 <= 0) goto L361;
     */
    /* JADX WARN: Code restructure failed: missing block: B:197:0x0640, code lost:
    
        r9 = X.AnonymousClass001.A0R();
        r8 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:198:0x0645, code lost:
    
        r9.add(r11[r8]);
        r8 = r8 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:199:0x064c, code lost:
    
        if (r8 < r10) goto L553;
     */
    /* JADX WARN: Code restructure failed: missing block: B:201:0x064e, code lost:
    
        r8 = r7.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:203:0x0656, code lost:
    
        if (r8.hasNext() == false) goto L555;
     */
    /* JADX WARN: Code restructure failed: missing block: B:205:0x0666, code lost:
    
        if (r9.contains(((X.C005608e) r8.next()).A06._value) == false) goto L557;
     */
    /* JADX WARN: Code restructure failed: missing block: B:207:0x0668, code lost:
    
        r8.remove();
     */
    /* JADX WARN: Code restructure failed: missing block: B:213:0x066c, code lost:
    
        r8 = r0._factoryConfig._modifiers;
     */
    /* JADX WARN: Code restructure failed: missing block: B:214:0x0673, code lost:
    
        if (r8.length <= 0) goto L367;
     */
    /* JADX WARN: Code restructure failed: missing block: B:215:0x0675, code lost:
    
        r8 = X.C0ZL.A00(r8);
     */
    /* JADX WARN: Code restructure failed: missing block: B:217:0x067d, code lost:
    
        if (r8.hasNext() == false) goto L559;
     */
    /* JADX WARN: Code restructure failed: missing block: B:218:0x067f, code lost:
    
        r8.next();
     */
    /* JADX WARN: Code restructure failed: missing block: B:220:0x0683, code lost:
    
        r9 = r1.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:221:0x0685, code lost:
    
        if (r9 != null) goto L375;
     */
    /* JADX WARN: Code restructure failed: missing block: B:222:0x0687, code lost:
    
        r8 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:223:0x0689, code lost:
    
        r0.A03 = r8;
        r0.A05 = r7;
        r0.A04 = r4.A06().A0c(r5);
        r2 = r1.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:224:0x0699, code lost:
    
        if (r2 == null) goto L390;
     */
    /* JADX WARN: Code restructure failed: missing block: B:226:0x06a5, code lost:
    
        if (java.util.Map.class.isAssignableFrom(r2.A0F()) != false) goto L390;
     */
    /* JADX WARN: Code restructure failed: missing block: B:227:0x06a7, code lost:
    
        r0 = X.C000200j.A0H("Invalid 'any-getter' annotation on method ", r1.A00.A0G(), "(): return type is not instance of java.util.Map");
     */
    /* JADX WARN: Code restructure failed: missing block: B:229:0x08ce, code lost:
    
        throw X.AnonymousClass000.A0E(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:230:0x0730, code lost:
    
        r7 = r1.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:231:0x0732, code lost:
    
        if (r7 == null) goto L393;
     */
    /* JADX WARN: Code restructure failed: missing block: B:232:0x0734, code lost:
    
        X.C0KZ.A03(r4, r7);
        r9 = r7.A0E(r1.A04());
        r14 = r4.A09(X.C0L8.USE_STATIC_TYPING);
        r8 = r9.A04();
        r0.A02 = new X.C04070Zv(new X.C0AX(r8, null, r7, r1.A05(), r7.A0G(), false), r7, com.fasterxml.jackson.databind.ser.std.MapSerializer.A00(r9, null, null, r0.A02(r8, r4), null, r14));
     */
    /* JADX WARN: Code restructure failed: missing block: B:233:0x0773, code lost:
    
        r10 = r0.A05;
        r13 = r4.A09(X.C0L8.DEFAULT_VIEW_INCLUSION);
        r11 = r10.size();
        r9 = new X.C005608e[r11];
        r8 = 0;
        r12 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:234:0x0783, code lost:
    
        if (r8 >= r11) goto L560;
     */
    /* JADX WARN: Code restructure failed: missing block: B:235:0x0785, code lost:
    
        r7 = (X.C005608e) r10.get(r8);
        r6 = r7.A0D;
     */
    /* JADX WARN: Code restructure failed: missing block: B:236:0x078d, code lost:
    
        if (r6 != null) goto L400;
     */
    /* JADX WARN: Code restructure failed: missing block: B:237:0x078f, code lost:
    
        if (r13 == false) goto L562;
     */
    /* JADX WARN: Code restructure failed: missing block: B:238:0x0791, code lost:
    
        r9[r8] = r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:240:0x0793, code lost:
    
        r8 = r8 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:242:0x0796, code lost:
    
        r12 = r12 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:243:0x079a, code lost:
    
        if (r6.length != 1) goto L404;
     */
    /* JADX WARN: Code restructure failed: missing block: B:244:0x079c, code lost:
    
        r2 = new X.C05G(r7, r6[0]);
     */
    /* JADX WARN: Code restructure failed: missing block: B:245:0x07a4, code lost:
    
        r7 = r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:246:0x07a6, code lost:
    
        r2 = new X.C05H(r7, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:248:0x07ac, code lost:
    
        if (r13 == false) goto L413;
     */
    /* JADX WARN: Code restructure failed: missing block: B:249:0x07ae, code lost:
    
        if (r12 != 0) goto L413;
     */
    /* JADX WARN: Code restructure failed: missing block: B:250:0x07b0, code lost:
    
        r4 = r0._factoryConfig._modifiers;
     */
    /* JADX WARN: Code restructure failed: missing block: B:251:0x07b7, code lost:
    
        if (r4.length <= 0) goto L414;
     */
    /* JADX WARN: Code restructure failed: missing block: B:252:0x07b9, code lost:
    
        r4 = X.C0ZL.A00(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:254:0x07c1, code lost:
    
        if (r4.hasNext() == false) goto L563;
     */
    /* JADX WARN: Code restructure failed: missing block: B:255:0x07c3, code lost:
    
        r4.next();
     */
    /* JADX WARN: Code restructure failed: missing block: B:257:0x07ca, code lost:
    
        r2 = r0.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:258:0x07cc, code lost:
    
        if (r2 == null) goto L420;
     */
    /* JADX WARN: Code restructure failed: missing block: B:260:0x07d2, code lost:
    
        if (r2.isEmpty() != false) goto L420;
     */
    /* JADX WARN: Code restructure failed: missing block: B:261:0x07d4, code lost:
    
        r4 = r0.A05;
        r5 = (X.C005608e[]) r4.toArray(new X.C005608e[r4.size()]);
     */
    /* JADX WARN: Code restructure failed: missing block: B:262:0x07e2, code lost:
    
        r9 = new com.fasterxml.jackson.databind.ser.BeanSerializer(r0.A07.A08, r0, r5, r0.A06);
     */
    /* JADX WARN: Code restructure failed: missing block: B:264:0x07f1, code lost:
    
        if (r0.A02 != null) goto L430;
     */
    /* JADX WARN: Code restructure failed: missing block: B:266:0x07f5, code lost:
    
        if (r5.A02 != null) goto L425;
     */
    /* JADX WARN: Code restructure failed: missing block: B:267:0x07f7, code lost:
    
        X.C0K9.A03(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:268:0x07fa, code lost:
    
        r2 = r5.A02.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:269:0x07fe, code lost:
    
        if (r2 == null) goto L189;
     */
    /* JADX WARN: Code restructure failed: missing block: B:271:0x0804, code lost:
    
        if (r2.size() <= 0) goto L189;
     */
    /* JADX WARN: Code restructure failed: missing block: B:272:0x0806, code lost:
    
        r9 = new com.fasterxml.jackson.databind.ser.BeanSerializer(r0.A07.A08, null, com.fasterxml.jackson.databind.ser.std.BeanSerializerBase.A07, null);
     */
    /* JADX WARN: Code restructure failed: missing block: B:273:0x0815, code lost:
    
        r5 = X.C04050Zt.A08;
     */
    /* JADX WARN: Code restructure failed: missing block: B:274:0x07c7, code lost:
    
        r0.A06 = r9;
     */
    /* JADX WARN: Code restructure failed: missing block: B:275:0x06b7, code lost:
    
        r10 = r9.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:276:0x06bc, code lost:
    
        if (r10 != X.AbstractC01040Aq.class) goto L385;
     */
    /* JADX WARN: Code restructure failed: missing block: B:277:0x06be, code lost:
    
        r6 = r9.A02;
        r12 = r7.size();
        r10 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:278:0x06c5, code lost:
    
        if (r10 == r12) goto L564;
     */
    /* JADX WARN: Code restructure failed: missing block: B:279:0x06c7, code lost:
    
        r8 = (X.C005608e) r7.get(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:280:0x06d5, code lost:
    
        if (r6.equals(r8.A06._value) == false) goto L384;
     */
    /* JADX WARN: Code restructure failed: missing block: B:281:0x06fa, code lost:
    
        r10 = r10 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:283:0x06d7, code lost:
    
        if (r10 <= 0) goto L383;
     */
    /* JADX WARN: Code restructure failed: missing block: B:284:0x06d9, code lost:
    
        r7.remove(r10);
        r7.add(0, r8);
     */
    /* JADX WARN: Code restructure failed: missing block: B:285:0x06df, code lost:
    
        r8 = new X.C03910Zf(new X.C05E(r8, r9.A01), null, r8.A08, null, r9.A03);
     */
    /* JADX WARN: Code restructure failed: missing block: B:287:0x08a8, code lost:
    
        r0 = X.C000200j.A0K("Invalid Object Id definition for ", r0._class.getName(), ": can not find property with name '", r6, "'");
     */
    /* JADX WARN: Code restructure failed: missing block: B:288:0x06fd, code lost:
    
        r12 = A07().A0A(A07().A08(null, r10), X.AbstractC05200c6.class)[0];
        r10 = A03(r9);
        r8 = r9.A02;
        r6 = r9.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:289:0x071b, code lost:
    
        if (r8 != null) goto L389;
     */
    /* JADX WARN: Code restructure failed: missing block: B:290:0x071d, code lost:
    
        r2 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:291:0x071e, code lost:
    
        r8 = new X.C03910Zf(r10, r2, r12, null, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:292:0x072a, code lost:
    
        r2 = new X.C0MJ(r8);
     */
    /* JADX WARN: Code restructure failed: missing block: B:293:0x0446, code lost:
    
        r23 = X.C0JQ.A01(r4, r1, null);
        r22 = null;
        r9 = r4._serializationInclusion;
     */
    /* JADX WARN: Code restructure failed: missing block: B:294:0x0450, code lost:
    
        if (r9 != null) goto L251;
     */
    /* JADX WARN: Code restructure failed: missing block: B:295:0x0452, code lost:
    
        r9 = X.EnumC05250cQ.ALWAYS;
     */
    /* JADX WARN: Code restructure failed: missing block: B:296:0x0454, code lost:
    
        if (r6 == null) goto L253;
     */
    /* JADX WARN: Code restructure failed: missing block: B:297:0x0456, code lost:
    
        r9 = r6.A05(r9, r1.A09);
     */
    /* JADX WARN: Code restructure failed: missing block: B:298:0x045c, code lost:
    
        r8 = r4.A06();
        r7 = X.AnonymousClass001.A0Q(r10.size());
        r20 = r1.A04();
        r19 = r10.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:300:0x0474, code lost:
    
        if (r19.hasNext() == false) goto L567;
     */
    /* JADX WARN: Code restructure failed: missing block: B:301:0x0476, code lost:
    
        r5 = (X.C0K2) r19.next();
        r6 = r5.A08();
     */
    /* JADX WARN: Code restructure failed: missing block: B:302:0x0484, code lost:
    
        if (r6 != null) goto L259;
     */
    /* JADX WARN: Code restructure failed: missing block: B:303:0x0486, code lost:
    
        r6 = r5.A06();
     */
    /* JADX WARN: Code restructure failed: missing block: B:305:0x048e, code lost:
    
        if (r5.A0D() == false) goto L568;
     */
    /* JADX WARN: Code restructure failed: missing block: B:307:0x049c, code lost:
    
        r5 = r5.A04();
     */
    /* JADX WARN: Code restructure failed: missing block: B:308:0x04a0, code lost:
    
        if (r5 == null) goto L570;
     */
    /* JADX WARN: Code restructure failed: missing block: B:310:0x04a6, code lost:
    
        if (r5.A00 != X.AnonymousClass003.A01) goto L571;
     */
    /* JADX WARN: Code restructure failed: missing block: B:312:0x04a9, code lost:
    
        r17 = r5.A0B();
        r10 = A06();
        r16 = X.C0L8.CAN_OVERRIDE_ACCESS_MODIFIERS;
     */
    /* JADX WARN: Code restructure failed: missing block: B:313:0x04b9, code lost:
    
        if (r10.A09(r16) == false) goto L273;
     */
    /* JADX WARN: Code restructure failed: missing block: B:314:0x04bb, code lost:
    
        X.C0ZI.A04(r6.A0M());
     */
    /* JADX WARN: Code restructure failed: missing block: B:315:0x04c2, code lost:
    
        r5 = r6.A0E(r20);
        r11 = new X.C0AX(r5, r5.A05(), r6, r1.A05(), r17, r5.A0C());
        r12 = r0.A03(r36, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:316:0x04e9, code lost:
    
        if ((r12 instanceof X.InterfaceC03990Zn) == false) goto L276;
     */
    /* JADX WARN: Code restructure failed: missing block: B:317:0x04eb, code lost:
    
        ((X.InterfaceC03990Zn) r12).A7C(r36);
     */
    /* JADX WARN: Code restructure failed: missing block: B:318:0x04f1, code lost:
    
        r28 = X.AnonymousClass001.A0B(r11, r12, r36, r12 instanceof X.InterfaceC04030Zr ? 1 : 0);
        r12 = null;
        r11 = r5._class;
     */
    /* JADX WARN: Code restructure failed: missing block: B:319:0x04fe, code lost:
    
        if (r11.isArray() != false) goto L282;
     */
    /* JADX WARN: Code restructure failed: missing block: B:321:0x0506, code lost:
    
        if (java.util.Collection.class.isAssignableFrom(r11) != false) goto L282;
     */
    /* JADX WARN: Code restructure failed: missing block: B:323:0x050e, code lost:
    
        if (java.util.Map.class.isAssignableFrom(r11) == false) goto L285;
     */
    /* JADX WARN: Code restructure failed: missing block: B:324:0x0526, code lost:
    
        r14 = r36._config;
        r13 = r14.A06();
        r11 = r13.A0G(r5, r14, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:325:0x0530, code lost:
    
        if (r11 != null) goto L346;
     */
    /* JADX WARN: Code restructure failed: missing block: B:326:0x0532, code lost:
    
        r31 = r0.A02(r5, r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:327:0x0538, code lost:
    
        r13 = r23;
        r11 = r5;
        r10 = r8.A0S(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:328:0x053f, code lost:
    
        if (r10 == null) goto L294;
     */
    /* JADX WARN: Code restructure failed: missing block: B:329:0x0541, code lost:
    
        r11 = r5._class;
     */
    /* JADX WARN: Code restructure failed: missing block: B:330:0x0547, code lost:
    
        if (r10.isAssignableFrom(r11) == false) goto L343;
     */
    /* JADX WARN: Code restructure failed: missing block: B:331:0x0549, code lost:
    
        r11 = r5.A08(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:332:0x054d, code lost:
    
        r13 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:334:0x060d, code lost:
    
        if (r11.isAssignableFrom(r10) == false) goto L573;
     */
    /* JADX WARN: Code restructure failed: missing block: B:335:0x060f, code lost:
    
        r11 = r4._base._typeFactory.A07(r5, r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:337:0x0961, code lost:
    
        r0 = X.C000200j.A0L("Illegal concrete-type annotation for method '", r6.A0G(), "': class ", r10.getName(), " not a super-type of (declared) class ", r11.getName());
     */
    /* JADX WARN: Code restructure failed: missing block: B:339:0x097b, code lost:
    
        throw X.AnonymousClass000.A0E(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:340:0x054e, code lost:
    
        r10 = X.C0JQ.A00(r11, r4, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:341:0x0552, code lost:
    
        if (r10 == r11) goto L336;
     */
    /* JADX WARN: Code restructure failed: missing block: B:342:0x0554, code lost:
    
        r11 = r10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:343:0x0555, code lost:
    
        if (r12 == null) goto L303;
     */
    /* JADX WARN: Code restructure failed: missing block: B:344:0x0557, code lost:
    
        if (r11 != null) goto L300;
     */
    /* JADX WARN: Code restructure failed: missing block: B:345:0x0559, code lost:
    
        r11 = r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:347:0x055e, code lost:
    
        if (r11.A04() == null) goto L576;
     */
    /* JADX WARN: Code restructure failed: missing block: B:348:0x0560, code lost:
    
        r11 = r11.A0C(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:350:0x0939, code lost:
    
        r1 = X.AnonymousClass000.A0h("Problem trying to create BeanPropertyWriter for property '");
        r1.append(r17);
        r1.append("' (of type ");
        r1.append(r0);
        r1.append("); serialization type ");
        r1.append(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:351:0x0960, code lost:
    
        throw X.AnonymousClass000.A0G(X.AnonymousClass000.A0P(" has no content", r1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:352:0x0564, code lost:
    
        r10 = null;
        r12 = false;
        r13 = r8.A05(r9, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:353:0x056a, code lost:
    
        if (r13 == null) goto L307;
     */
    /* JADX WARN: Code restructure failed: missing block: B:355:0x0570, code lost:
    
        switch(r13.ordinal()) {
            case 0: goto L331;
            case 1: goto L330;
            case 2: goto L312;
            case 3: goto L328;
            default: goto L307;
        };
     */
    /* JADX WARN: Code restructure failed: missing block: B:356:0x059a, code lost:
    
        r13 = r22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:357:0x059c, code lost:
    
        if (r22 != null) goto L521;
     */
    /* JADX WARN: Code restructure failed: missing block: B:358:0x059e, code lost:
    
        r14 = r4.A09(r16);
        r10 = r1.A09;
     */
    /* JADX WARN: Code restructure failed: missing block: B:359:0x05a8, code lost:
    
        if (r10.A06 != false) goto L317;
     */
    /* JADX WARN: Code restructure failed: missing block: B:360:0x05aa, code lost:
    
        X.C0K9.A04(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:361:0x05ad, code lost:
    
        r13 = r10.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:362:0x05af, code lost:
    
        if (r13 == null) goto L574;
     */
    /* JADX WARN: Code restructure failed: missing block: B:363:0x05b1, code lost:
    
        if (r14 == false) goto L519;
     */
    /* JADX WARN: Code restructure failed: missing block: B:364:0x05b3, code lost:
    
        X.C0ZI.A04(r13.A0M());
     */
    /* JADX WARN: Code restructure failed: missing block: B:366:0x05ba, code lost:
    
        r13 = r13._constructor.newInstance(new java.lang.Object[0]);
        r22 = r13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:367:0x05c4, code lost:
    
        if (r13 == null) goto L575;
     */
    /* JADX WARN: Code restructure failed: missing block: B:370:0x0938, code lost:
    
        throw X.AnonymousClass000.A0E(X.C000200j.A0H("Class ", r10.A09.getName(), " has no default constructor; can not instantiate default bean value to support 'properties=JsonSerialize.Inclusion.NON_DEFAULT' annotation"));
     */
    /* JADX WARN: Code restructure failed: missing block: B:372:0x08cf, code lost:
    
        r2 = e;
     */
    /* JADX WARN: Code restructure failed: missing block: B:375:0x08d6, code lost:
    
        r2 = r2.getCause();
     */
    /* JADX WARN: Code restructure failed: missing block: B:378:0x0902, code lost:
    
        if ((r2 instanceof java.lang.Error) != false) goto L598;
     */
    /* JADX WARN: Code restructure failed: missing block: B:382:0x0925, code lost:
    
        throw new java.lang.IllegalArgumentException(X.C000200j.A0L("Failed to instantiate bean of type ", r10.A09.getName(), ": (", X.AnonymousClass000.A0K(r2), ") ", r2.getMessage()), r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:383:?, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:387:0x05c6, code lost:
    
        r10 = r6.A0L(r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:388:0x05ca, code lost:
    
        if (r10 == null) goto L329;
     */
    /* JADX WARN: Code restructure failed: missing block: B:389:0x05cc, code lost:
    
        r14 = r10.getClass();
     */
    /* JADX WARN: Code restructure failed: missing block: B:390:0x05d4, code lost:
    
        if (r14.isArray() == false) goto L307;
     */
    /* JADX WARN: Code restructure failed: missing block: B:391:0x05d6, code lost:
    
        r13 = java.lang.reflect.Array.getLength(r10);
        r10 = new X.C0ZM(r14, r10, r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:392:0x05e3, code lost:
    
        r12 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:393:0x0574, code lost:
    
        r13 = new X.C005608e(r5, r11, r28, r6, r5, r31, r1.A05(), r10, r12);
        r6 = r8.A0H(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:394:0x058d, code lost:
    
        if (r6 == null) goto L311;
     */
    /* JADX WARN: Code restructure failed: missing block: B:395:0x058f, code lost:
    
        r13 = new X.C05B(r13, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:396:0x0595, code lost:
    
        r7.add(r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:400:0x08db, code lost:
    
        r1 = e;
     */
    /* JADX WARN: Code restructure failed: missing block: B:403:0x08e2, code lost:
    
        r1 = r1.getCause();
     */
    /* JADX WARN: Code restructure failed: missing block: B:406:0x08e9, code lost:
    
        if ((r1 instanceof java.lang.Error) != false) goto L596;
     */
    /* JADX WARN: Code restructure failed: missing block: B:409:0x08ef, code lost:
    
        r0 = X.C000200j.A0K("Failed to get property '", r17, "' of default ", X.AnonymousClass000.A0K(r13), " instance");
     */
    /* JADX WARN: Code restructure failed: missing block: B:410:?, code lost:
    
        throw r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:412:0x05e1, code lost:
    
        r10 = X.C005608e.A0I;
     */
    /* JADX WARN: Code restructure failed: missing block: B:413:0x05e5, code lost:
    
        r12 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:415:0x05ea, code lost:
    
        if (r5.A0N() == false) goto L308;
     */
    /* JADX WARN: Code restructure failed: missing block: B:417:0x05f2, code lost:
    
        if (r4.A0B(X.EnumC02220Kg.WRITE_EMPTY_JSON_ARRAYS) != false) goto L308;
     */
    /* JADX WARN: Code restructure failed: missing block: B:418:0x05f4, code lost:
    
        r10 = X.C005608e.A0I;
     */
    /* JADX WARN: Code restructure failed: missing block: B:419:0x0573, code lost:
    
        r12 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:420:0x05f8, code lost:
    
        if (r13 != false) goto L297;
     */
    /* JADX WARN: Code restructure failed: missing block: B:421:0x05fa, code lost:
    
        r13 = r8.A0A(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:422:0x05fe, code lost:
    
        if (r13 == null) goto L342;
     */
    /* JADX WARN: Code restructure failed: missing block: B:424:0x0602, code lost:
    
        if (r13 != X.EnumC04700b8.STATIC) goto L342;
     */
    /* JADX WARN: Code restructure failed: missing block: B:425:0x0606, code lost:
    
        r11 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:426:0x0619, code lost:
    
        r31 = r11.A1U(r5, r14, r14._subtypeResolver.A01(r13, r5, r14, r6));
     */
    /* JADX WARN: Code restructure failed: missing block: B:427:0x0510, code lost:
    
        r14 = r36._config;
        r13 = r5.A04();
        r12 = r14.A06();
        r11 = r12.A0F(r5, r14, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:428:0x051e, code lost:
    
        if (r11 != null) goto L347;
     */
    /* JADX WARN: Code restructure failed: missing block: B:429:0x0520, code lost:
    
        r12 = r0.A02(r13, r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:430:0x0625, code lost:
    
        r12 = r11.A1U(r13, r14, r14._subtypeResolver.A01(r12, r13, r14, r6));
     */
    /* JADX WARN: Code restructure failed: missing block: B:434:0x0490, code lost:
    
        if (r6 == null) goto L580;
     */
    /* JADX WARN: Code restructure failed: missing block: B:436:0x0492, code lost:
    
        X.C0KZ.A03(r4, r6);
        r5 = r0.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:437:0x0497, code lost:
    
        if (r5 != null) goto L569;
     */
    /* JADX WARN: Code restructure failed: missing block: B:438:0x0499, code lost:
    
        r0.A01 = r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:441:0x08bb, code lost:
    
        r1 = X.AnonymousClass000.A0f(r5, "Multiple type ids specified with ");
        r1.append(" and ");
        r0 = X.AnonymousClass000.A0M(r6, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:445:0x0333, code lost:
    
        if (r3._class.isEnum() != false) goto L207;
     */
    /* JADX WARN: Code restructure failed: missing block: B:497:0x0251, code lost:
    
        if (r9 == null) goto L135;
     */
    /* JADX WARN: Code restructure failed: missing block: B:565:0x01b2, code lost:
    
        if (r9 == null) goto L101;
     */
    /* JADX WARN: Code restructure failed: missing block: B:98:0x02c7, code lost:
    
        if (r9 != null) goto L119;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:119:0x0319  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final com.fasterxml.jackson.databind.JsonSerializer A00(X.C0LL r37) {
        /*
            Method dump skipped, instructions count: 2576
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC02170Ka.A00(X.0LL):com.fasterxml.jackson.databind.JsonSerializer");
    }

    public AbstractC02170Ka() {
        this._unknownTypeSerializer = A01;
        this._nullValueSerializer = NullSerializer.A00;
        this._nullKeySerializer = A00;
        this._config = null;
        this._serializerFactory = null;
        this._serializerCache = new C03970Zl();
        this._knownSerializers = null;
        this._rootNames = new C0Z5();
        this._serializationView = null;
    }
}
