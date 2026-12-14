package X;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ext.CoreXMLSerializers;
import com.fasterxml.jackson.databind.ser.impl.FailingSerializer;
import com.fasterxml.jackson.databind.ser.impl.TypeWrappedSerializer;
import com.fasterxml.jackson.databind.ser.impl.UnknownSerializer;
import com.fasterxml.jackson.databind.ser.std.NullSerializer;
import com.fasterxml.jackson.databind.ser.std.StdKeySerializers$CalendarKeySerializer;
import com.fasterxml.jackson.databind.ser.std.StdKeySerializers$DateKeySerializer;
import com.fasterxml.jackson.databind.ser.std.ToStringSerializer;
import java.text.DateFormat;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.Date;
import java.util.IdentityHashMap;
import java.util.Iterator;
import javax.xml.datatype.Duration;
import javax.xml.datatype.XMLGregorianCalendar;
import javax.xml.namespace.QName;

/* renamed from: X.19l, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C19l extends AbstractC13921Ah {
    public final C13931Am _config;
    public DateFormat _dateFormat;
    public JsonSerializer _keySerializer;
    public final C1DU _knownSerializers;
    public JsonSerializer _nullKeySerializer;
    public JsonSerializer _nullValueSerializer;
    public final C1BH _rootNames;
    public final Class _serializationView;
    public final C1DK _serializerCache;
    public final C18j _serializerFactory;
    public JsonSerializer _unknownTypeSerializer;
    public static final C1AR A02 = new C1B7(Object.class);
    public static final JsonSerializer A00 = new FailingSerializer();
    public static final JsonSerializer A01 = new UnknownSerializer();

    /* JADX WARN: Multi-variable type inference failed */
    public final JsonSerializer A0C(Object obj) {
        String str;
        String A0C;
        String str2;
        JsonSerializer jsonSerializer = null;
        jsonSerializer = null;
        if (!(obj instanceof JsonSerializer)) {
            if (obj instanceof Class) {
                Class cls = (Class) obj;
                if (cls != JsonSerializer.None.class && cls != AnonymousClass194.class) {
                    if (JsonSerializer.class.isAssignableFrom(cls)) {
                        obj = C131612a.A01(this._config, cls);
                    } else {
                        str = "AnnotationIntrospector returned Class ";
                        A0C = cls.getName();
                        str2 = "; expected Class<JsonSerializer>";
                    }
                }
                return jsonSerializer;
            }
            str = "AnnotationIntrospector returned serializer definition of type ";
            A0C = AnonymousClass000.A0C(obj);
            str2 = "; expected type JsonSerializer or Class<JsonSerializer> instead";
            throw AnonymousClass000.A0A(AnonymousClass002.A07(str, A0C, str2));
        }
        JsonSerializer jsonSerializer2 = (JsonSerializer) obj;
        boolean z = jsonSerializer2 instanceof AnonymousClass192;
        jsonSerializer = jsonSerializer2;
        if (z) {
            ((AnonymousClass192) jsonSerializer2).A5l(this);
            jsonSerializer = jsonSerializer2;
        }
        return jsonSerializer;
    }

    /* JADX WARN: Code restructure failed: missing block: B:133:0x03a7, code lost:
    
        if (r9 != null) goto L157;
     */
    /* JADX WARN: Code restructure failed: missing block: B:157:0x0408, code lost:
    
        if (r4.startsWith("org.hibernate.proxy.") == false) goto L245;
     */
    /* JADX WARN: Code restructure failed: missing block: B:158:0x0472, code lost:
    
        r2 = r0.A08;
     */
    /* JADX WARN: Code restructure failed: missing block: B:159:0x047a, code lost:
    
        if (r2._class != java.lang.Object.class) goto L248;
     */
    /* JADX WARN: Code restructure failed: missing block: B:160:0x047c, code lost:
    
        r9 = r35._unknownTypeSerializer;
     */
    /* JADX WARN: Code restructure failed: missing block: B:161:0x093a, code lost:
    
        if (r9 != null) goto L157;
     */
    /* JADX WARN: Code restructure failed: missing block: B:162:0x0412, code lost:
    
        r3 = r1._class;
     */
    /* JADX WARN: Code restructure failed: missing block: B:163:0x041a, code lost:
    
        if (java.util.Iterator.class.isAssignableFrom(r3) == false) goto L235;
     */
    /* JADX WARN: Code restructure failed: missing block: B:164:0x041c, code lost:
    
        r3 = r1.A05(0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:165:0x0421, code lost:
    
        if (r3 != null) goto L232;
     */
    /* JADX WARN: Code restructure failed: missing block: B:166:0x0423, code lost:
    
        r3 = new X.C1B7(java.lang.Object.class);
     */
    /* JADX WARN: Code restructure failed: missing block: B:167:0x042a, code lost:
    
        r2 = r0.A02(r3, r15);
        r9 = new com.fasterxml.jackson.databind.ser.impl.IteratorSerializer((X.InterfaceC138418r) null, r3, r2, X.C18E.A01(r15, r0, r2));
     */
    /* JADX WARN: Code restructure failed: missing block: B:168:0x043a, code lost:
    
        if (r9 == null) goto L582;
     */
    /* JADX WARN: Code restructure failed: missing block: B:170:0x0444, code lost:
    
        if (java.lang.Iterable.class.isAssignableFrom(r3) == false) goto L241;
     */
    /* JADX WARN: Code restructure failed: missing block: B:171:0x0446, code lost:
    
        r3 = r1.A05(0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:172:0x044b, code lost:
    
        if (r3 != null) goto L240;
     */
    /* JADX WARN: Code restructure failed: missing block: B:173:0x044d, code lost:
    
        r3 = new X.C1B7(java.lang.Object.class);
     */
    /* JADX WARN: Code restructure failed: missing block: B:174:0x0454, code lost:
    
        r2 = r0.A02(r3, r15);
        r9 = new com.fasterxml.jackson.databind.ser.std.IterableSerializer((X.InterfaceC138418r) null, r3, r2, X.C18E.A01(r15, r0, r2));
     */
    /* JADX WARN: Code restructure failed: missing block: B:176:0x046b, code lost:
    
        if (java.lang.CharSequence.class.isAssignableFrom(r3) == false) goto L244;
     */
    /* JADX WARN: Code restructure failed: missing block: B:177:0x046d, code lost:
    
        r9 = com.fasterxml.jackson.databind.ser.std.ToStringSerializer.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:178:0x0470, code lost:
    
        r9 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:179:0x0480, code lost:
    
        r4 = r35._config;
        r2 = new X.C14031Bo(r0);
        r2.A00 = r4;
        r8 = r0.A0A;
        r9 = r4.A03();
        r7 = X.AnonymousClass000.A0T();
        r12 = r8.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:181:0x049b, code lost:
    
        if (r12.hasNext() == false) goto L603;
     */
    /* JADX WARN: Code restructure failed: missing block: B:182:0x049d, code lost:
    
        r10 = (X.C1B5) r12.next();
        r5 = r10.A07();
     */
    /* JADX WARN: Code restructure failed: missing block: B:183:0x04a7, code lost:
    
        if (r5 != null) goto L256;
     */
    /* JADX WARN: Code restructure failed: missing block: B:184:0x04a9, code lost:
    
        r5 = r10.A05();
     */
    /* JADX WARN: Code restructure failed: missing block: B:185:0x04ad, code lost:
    
        if (r5 != null) goto L256;
     */
    /* JADX WARN: Code restructure failed: missing block: B:187:0x04af, code lost:
    
        r12.remove();
     */
    /* JADX WARN: Code restructure failed: missing block: B:190:0x04b3, code lost:
    
        r10 = r5.A0E();
        r5 = (java.lang.Boolean) r7.get(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:191:0x04bd, code lost:
    
        if (r5 != null) goto L266;
     */
    /* JADX WARN: Code restructure failed: missing block: B:192:0x04bf, code lost:
    
        r11 = r4.A04(r10).A09;
     */
    /* JADX WARN: Code restructure failed: missing block: B:193:0x04c7, code lost:
    
        if ((r9 instanceof X.C13961As) == false) goto L264;
     */
    /* JADX WARN: Code restructure failed: missing block: B:194:0x04c9, code lost:
    
        r5 = (com.fasterxml.jackson.annotation.JsonIgnoreType) r11.A0G(com.fasterxml.jackson.annotation.JsonIgnoreType.class);
     */
    /* JADX WARN: Code restructure failed: missing block: B:195:0x04d1, code lost:
    
        if (r5 == null) goto L264;
     */
    /* JADX WARN: Code restructure failed: missing block: B:196:0x04d3, code lost:
    
        r5 = java.lang.Boolean.valueOf(r5.value());
     */
    /* JADX WARN: Code restructure failed: missing block: B:197:0x04db, code lost:
    
        if (r5 != null) goto L265;
     */
    /* JADX WARN: Code restructure failed: missing block: B:198:0x04df, code lost:
    
        r7.put(r10, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:199:0x04dd, code lost:
    
        r5 = java.lang.Boolean.FALSE;
     */
    /* JADX WARN: Code restructure failed: missing block: B:201:0x04e6, code lost:
    
        if (r5.booleanValue() == false) goto L608;
     */
    /* JADX WARN: Code restructure failed: missing block: B:206:0x04ef, code lost:
    
        if (r4.A06(X.C1BW.REQUIRE_SETTERS_FOR_GETTERS) == false) goto L279;
     */
    /* JADX WARN: Code restructure failed: missing block: B:207:0x04f1, code lost:
    
        r9 = r8.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:209:0x04f9, code lost:
    
        if (r9.hasNext() == false) goto L610;
     */
    /* JADX WARN: Code restructure failed: missing block: B:210:0x04fb, code lost:
    
        r7 = (X.C1B5) r9.next();
     */
    /* JADX WARN: Code restructure failed: missing block: B:211:0x0505, code lost:
    
        if (r7.A06() != null) goto L613;
     */
    /* JADX WARN: Code restructure failed: missing block: B:214:0x050b, code lost:
    
        if (r7.A0B() != false) goto L614;
     */
    /* JADX WARN: Code restructure failed: missing block: B:216:0x050d, code lost:
    
        r9.remove();
     */
    /* JADX WARN: Code restructure failed: missing block: B:223:0x0517, code lost:
    
        if (r8.isEmpty() == false) goto L288;
     */
    /* JADX WARN: Code restructure failed: missing block: B:224:0x0519, code lost:
    
        r7 = X.AnonymousClass000.A0R();
     */
    /* JADX WARN: Code restructure failed: missing block: B:225:0x051d, code lost:
    
        r6 = r0._factoryConfig._modifiers;
     */
    /* JADX WARN: Code restructure failed: missing block: B:226:0x0524, code lost:
    
        if (r6.length <= 0) goto L405;
     */
    /* JADX WARN: Code restructure failed: missing block: B:227:0x0526, code lost:
    
        r6 = X.C1Cy.A00(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:229:0x052e, code lost:
    
        if (r6.hasNext() == false) goto L616;
     */
    /* JADX WARN: Code restructure failed: missing block: B:230:0x0530, code lost:
    
        r6.next();
     */
    /* JADX WARN: Code restructure failed: missing block: B:232:0x0763, code lost:
    
        r6 = r4.A03();
        r5 = r0.A09;
        r11 = r6.A0L(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:233:0x076d, code lost:
    
        if (r11 == null) goto L418;
     */
    /* JADX WARN: Code restructure failed: missing block: B:234:0x076f, code lost:
    
        r10 = r11.length;
     */
    /* JADX WARN: Code restructure failed: missing block: B:235:0x0770, code lost:
    
        if (r10 <= 0) goto L418;
     */
    /* JADX WARN: Code restructure failed: missing block: B:236:0x0772, code lost:
    
        r9 = X.C0S9.A0n();
        r8 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:237:0x0777, code lost:
    
        r9.add(r11[r8]);
        r8 = r8 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:238:0x077e, code lost:
    
        if (r8 < r10) goto L618;
     */
    /* JADX WARN: Code restructure failed: missing block: B:240:0x0780, code lost:
    
        r8 = r7.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:242:0x0788, code lost:
    
        if (r8.hasNext() == false) goto L620;
     */
    /* JADX WARN: Code restructure failed: missing block: B:244:0x0798, code lost:
    
        if (r9.contains(((X.C19u) r8.next()).A06._value) == false) goto L622;
     */
    /* JADX WARN: Code restructure failed: missing block: B:246:0x079a, code lost:
    
        r8.remove();
     */
    /* JADX WARN: Code restructure failed: missing block: B:252:0x079e, code lost:
    
        r8 = r0._factoryConfig._modifiers;
     */
    /* JADX WARN: Code restructure failed: missing block: B:253:0x07a5, code lost:
    
        if (r8.length <= 0) goto L424;
     */
    /* JADX WARN: Code restructure failed: missing block: B:254:0x07a7, code lost:
    
        r8 = X.C1Cy.A00(r8);
     */
    /* JADX WARN: Code restructure failed: missing block: B:256:0x07af, code lost:
    
        if (r8.hasNext() == false) goto L624;
     */
    /* JADX WARN: Code restructure failed: missing block: B:257:0x07b1, code lost:
    
        r8.next();
     */
    /* JADX WARN: Code restructure failed: missing block: B:259:0x07b5, code lost:
    
        r9 = r0.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:260:0x07b7, code lost:
    
        if (r9 != null) goto L439;
     */
    /* JADX WARN: Code restructure failed: missing block: B:261:0x07b9, code lost:
    
        r8 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:262:0x07bb, code lost:
    
        r2.A03 = r8;
        r2.A05 = r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:263:0x07c5, code lost:
    
        if ((r4.A03() instanceof X.C13961As) == false) goto L438;
     */
    /* JADX WARN: Code restructure failed: missing block: B:264:0x07c7, code lost:
    
        r3 = (com.fasterxml.jackson.annotation.JsonFilter) r5.A0G(com.fasterxml.jackson.annotation.JsonFilter.class);
     */
    /* JADX WARN: Code restructure failed: missing block: B:265:0x07cf, code lost:
    
        if (r3 == null) goto L438;
     */
    /* JADX WARN: Code restructure failed: missing block: B:266:0x07d1, code lost:
    
        r6 = r3.value();
     */
    /* JADX WARN: Code restructure failed: missing block: B:267:0x07d9, code lost:
    
        if (r6.length() <= 0) goto L438;
     */
    /* JADX WARN: Code restructure failed: missing block: B:268:0x07db, code lost:
    
        r2.A04 = r6;
        r3 = r0.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:269:0x07df, code lost:
    
        if (r3 == null) goto L454;
     */
    /* JADX WARN: Code restructure failed: missing block: B:271:0x07eb, code lost:
    
        if (java.util.Map.class.isAssignableFrom(r3.A0E()) != false) goto L454;
     */
    /* JADX WARN: Code restructure failed: missing block: B:272:0x07ed, code lost:
    
        r0 = X.AnonymousClass002.A07("Invalid 'any-getter' annotation on method ", r0.A00.A0F(), "(): return type is not instance of java.util.Map");
     */
    /* JADX WARN: Code restructure failed: missing block: B:275:0x087b, code lost:
    
        r7 = r0.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:276:0x087d, code lost:
    
        if (r7 == null) goto L457;
     */
    /* JADX WARN: Code restructure failed: missing block: B:277:0x087f, code lost:
    
        X.C1B8.A01(r4, r7);
        r9 = r7.A0D(r0.A04());
        r14 = r4.A06(X.C1BW.USE_STATIC_TYPING);
        r8 = r9.A03();
        r2.A02 = new X.C1DB(new X.C1CS(r8, null, r7, r0.A05(), r7.A0F(), false), r7, com.fasterxml.jackson.databind.ser.std.MapSerializer.A00(r9, null, null, r0.A02(r8, r4), null, r14));
     */
    /* JADX WARN: Code restructure failed: missing block: B:278:0x08c0, code lost:
    
        r10 = r2.A05;
        r13 = r4.A06(X.C1BW.DEFAULT_VIEW_INCLUSION);
        r11 = r10.size();
        r9 = new X.C19u[r11];
        r8 = 0;
        r12 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:279:0x08d0, code lost:
    
        if (r8 >= r11) goto L625;
     */
    /* JADX WARN: Code restructure failed: missing block: B:280:0x08d2, code lost:
    
        r7 = (X.C19u) r10.get(r8);
        r6 = r7.A0E;
     */
    /* JADX WARN: Code restructure failed: missing block: B:281:0x08da, code lost:
    
        if (r6 != null) goto L464;
     */
    /* JADX WARN: Code restructure failed: missing block: B:282:0x08dc, code lost:
    
        if (r13 == false) goto L627;
     */
    /* JADX WARN: Code restructure failed: missing block: B:283:0x08de, code lost:
    
        r9[r8] = r7;
     */
    /* JADX WARN: Code restructure failed: missing block: B:285:0x08e0, code lost:
    
        r8 = r8 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:287:0x08e3, code lost:
    
        r12 = r12 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:288:0x08e7, code lost:
    
        if (r6.length != 1) goto L468;
     */
    /* JADX WARN: Code restructure failed: missing block: B:289:0x08e9, code lost:
    
        r3 = new X.C14011Bk(r7, r6[0]);
     */
    /* JADX WARN: Code restructure failed: missing block: B:290:0x08f1, code lost:
    
        r7 = r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:291:0x08f3, code lost:
    
        r3 = new X.C13991Bf(r7, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:293:0x08f9, code lost:
    
        if (r13 == false) goto L477;
     */
    /* JADX WARN: Code restructure failed: missing block: B:294:0x08fb, code lost:
    
        if (r12 != 0) goto L477;
     */
    /* JADX WARN: Code restructure failed: missing block: B:295:0x08fd, code lost:
    
        r4 = r0._factoryConfig._modifiers;
     */
    /* JADX WARN: Code restructure failed: missing block: B:296:0x0904, code lost:
    
        if (r4.length <= 0) goto L478;
     */
    /* JADX WARN: Code restructure failed: missing block: B:297:0x0906, code lost:
    
        r4 = X.C1Cy.A00(r4);
     */
    /* JADX WARN: Code restructure failed: missing block: B:299:0x090e, code lost:
    
        if (r4.hasNext() == false) goto L628;
     */
    /* JADX WARN: Code restructure failed: missing block: B:300:0x0910, code lost:
    
        r4.next();
     */
    /* JADX WARN: Code restructure failed: missing block: B:302:0x0917, code lost:
    
        r3 = r2.A05;
     */
    /* JADX WARN: Code restructure failed: missing block: B:303:0x0919, code lost:
    
        if (r3 == null) goto L486;
     */
    /* JADX WARN: Code restructure failed: missing block: B:305:0x091f, code lost:
    
        if (r3.isEmpty() != false) goto L486;
     */
    /* JADX WARN: Code restructure failed: missing block: B:306:0x0921, code lost:
    
        r4 = r2.A05;
        r5 = (X.C19u[]) r4.toArray(new X.C19u[r4.size()]);
     */
    /* JADX WARN: Code restructure failed: missing block: B:307:0x092f, code lost:
    
        r9 = new com.fasterxml.jackson.databind.ser.BeanSerializer(r2.A07.A08, r2, r5, r2.A06);
     */
    /* JADX WARN: Code restructure failed: missing block: B:309:0x0940, code lost:
    
        if (r2.A02 != null) goto L496;
     */
    /* JADX WARN: Code restructure failed: missing block: B:311:0x0944, code lost:
    
        if (r5.A02 != null) goto L491;
     */
    /* JADX WARN: Code restructure failed: missing block: B:312:0x0946, code lost:
    
        X.C19o.A03(r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:313:0x0949, code lost:
    
        r3 = r5.A02.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:314:0x094d, code lost:
    
        if (r3 == null) goto L227;
     */
    /* JADX WARN: Code restructure failed: missing block: B:316:0x0953, code lost:
    
        if (r3.size() <= 0) goto L227;
     */
    /* JADX WARN: Code restructure failed: missing block: B:317:0x0955, code lost:
    
        r9 = new com.fasterxml.jackson.databind.ser.BeanSerializer(r2.A07.A08, null, com.fasterxml.jackson.databind.ser.std.BeanSerializerBase.A07, null);
     */
    /* JADX WARN: Code restructure failed: missing block: B:318:0x0963, code lost:
    
        r5 = X.C14031Bo.A08;
     */
    /* JADX WARN: Code restructure failed: missing block: B:319:0x0914, code lost:
    
        r2.A06 = r9;
     */
    /* JADX WARN: Code restructure failed: missing block: B:320:0x07fd, code lost:
    
        r6 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:321:0x07ff, code lost:
    
        r10 = r9.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:322:0x0804, code lost:
    
        if (r10 != X.C1E9.class) goto L449;
     */
    /* JADX WARN: Code restructure failed: missing block: B:323:0x0806, code lost:
    
        r6 = r9.A02;
        r12 = r7.size();
        r10 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:324:0x080d, code lost:
    
        if (r10 == r12) goto L629;
     */
    /* JADX WARN: Code restructure failed: missing block: B:325:0x080f, code lost:
    
        r8 = (X.C19u) r7.get(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:326:0x081d, code lost:
    
        if (r6.equals(r8.A06._value) == false) goto L448;
     */
    /* JADX WARN: Code restructure failed: missing block: B:327:0x0845, code lost:
    
        r10 = r10 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:329:0x081f, code lost:
    
        if (r10 <= 0) goto L447;
     */
    /* JADX WARN: Code restructure failed: missing block: B:330:0x0821, code lost:
    
        r7.remove(r10);
        r7.add(0, r8);
     */
    /* JADX WARN: Code restructure failed: missing block: B:331:0x0827, code lost:
    
        r8 = new X.C1Cb(new X.C1BV(r8, r9.A01), null, r8.A08, null, r9.A03);
     */
    /* JADX WARN: Code restructure failed: missing block: B:333:0x09fa, code lost:
    
        r0 = X.AnonymousClass002.A09("Invalid Object Id definition for ", r2._class.getName(), ": can not find property with name '", r6, "'");
     */
    /* JADX WARN: Code restructure failed: missing block: B:334:0x0848, code lost:
    
        r12 = A06().A0B(A06().A09(null, r10), X.AbstractC14241Do.class)[0];
        r10 = A03(r9);
        r8 = r9.A02;
        r6 = r9.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:335:0x0866, code lost:
    
        if (r8 != null) goto L453;
     */
    /* JADX WARN: Code restructure failed: missing block: B:336:0x0868, code lost:
    
        r3 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:337:0x0869, code lost:
    
        r8 = new X.C1Cb(r10, r3, r12, null, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:338:0x0875, code lost:
    
        r3 = new X.AnonymousClass162(r8);
     */
    /* JADX WARN: Code restructure failed: missing block: B:339:0x0534, code lost:
    
        r24 = X.C18E.A01(r4, r0, null);
        r23 = null;
        r9 = r4._serializationInclusion;
     */
    /* JADX WARN: Code restructure failed: missing block: B:340:0x053e, code lost:
    
        if (r9 != null) goto L291;
     */
    /* JADX WARN: Code restructure failed: missing block: B:341:0x0540, code lost:
    
        r9 = X.EnumC14101Ck.ALWAYS;
     */
    /* JADX WARN: Code restructure failed: missing block: B:342:0x0542, code lost:
    
        if (r6 == null) goto L293;
     */
    /* JADX WARN: Code restructure failed: missing block: B:343:0x0544, code lost:
    
        r9 = r6.A05(r9, r0.A09);
     */
    /* JADX WARN: Code restructure failed: missing block: B:344:0x054a, code lost:
    
        r22 = r4.A03();
        r7 = X.AnonymousClass000.A0S(r8.size());
        r21 = r0.A04();
        r20 = r8.iterator();
     */
    /* JADX WARN: Code restructure failed: missing block: B:346:0x0562, code lost:
    
        if (r20.hasNext() == false) goto L631;
     */
    /* JADX WARN: Code restructure failed: missing block: B:347:0x0564, code lost:
    
        r8 = (X.C1B5) r20.next();
        r6 = r8.A07();
     */
    /* JADX WARN: Code restructure failed: missing block: B:348:0x056e, code lost:
    
        if (r6 != null) goto L299;
     */
    /* JADX WARN: Code restructure failed: missing block: B:349:0x0570, code lost:
    
        r6 = r8.A05();
     */
    /* JADX WARN: Code restructure failed: missing block: B:350:0x0574, code lost:
    
        r11 = r8 instanceof X.C19v;
     */
    /* JADX WARN: Code restructure failed: missing block: B:351:0x0576, code lost:
    
        if (r11 == false) goto L632;
     */
    /* JADX WARN: Code restructure failed: missing block: B:352:0x0578, code lost:
    
        r12 = (X.C19v) r8;
        r5 = (java.lang.Boolean) X.C19v.A02(new com.facebook.redex.IDxWMemberShape12S0100000_1(r12, 2), r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:353:0x0587, code lost:
    
        if (r5 == null) goto L633;
     */
    /* JADX WARN: Code restructure failed: missing block: B:355:0x058d, code lost:
    
        if (r5.booleanValue() == false) goto L634;
     */
    /* JADX WARN: Code restructure failed: missing block: B:357:0x059b, code lost:
    
        if (r11 == false) goto L640;
     */
    /* JADX WARN: Code restructure failed: missing block: B:358:0x059d, code lost:
    
        r11 = (X.C19v) r8;
        r5 = (X.C1E4) X.C19v.A02(new com.facebook.redex.IDxWMemberShape12S0100000_1(r11, 1), r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:359:0x05ac, code lost:
    
        if (r5 == null) goto L637;
     */
    /* JADX WARN: Code restructure failed: missing block: B:361:0x05b2, code lost:
    
        if (r5.A00 != X.AnonymousClass001.A01) goto L639;
     */
    /* JADX WARN: Code restructure failed: missing block: B:363:0x05b5, code lost:
    
        r19 = r8.A0A();
        r10 = A05();
        r18 = X.C1BW.CAN_OVERRIDE_ACCESS_MODIFIERS;
     */
    /* JADX WARN: Code restructure failed: missing block: B:364:0x05c5, code lost:
    
        if (r10.A06(r18) == false) goto L318;
     */
    /* JADX WARN: Code restructure failed: missing block: B:365:0x05c7, code lost:
    
        X.C131612a.A05(r6.A0L());
     */
    /* JADX WARN: Code restructure failed: missing block: B:366:0x05ce, code lost:
    
        r5 = r6.A0D(r21);
        r11 = new X.C1CS(r5, r8.A04(), r6, r0.A05(), r19, r8.A0C());
        r12 = r0.A03(r35, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:367:0x05f5, code lost:
    
        if ((r12 instanceof X.AnonymousClass192) == false) goto L321;
     */
    /* JADX WARN: Code restructure failed: missing block: B:368:0x05f7, code lost:
    
        ((X.AnonymousClass192) r12).A5l(r35);
     */
    /* JADX WARN: Code restructure failed: missing block: B:369:0x05fd, code lost:
    
        r29 = X.C0S9.A0O(r11, r12, r35);
        r13 = null;
        r11 = r5._class;
     */
    /* JADX WARN: Code restructure failed: missing block: B:370:0x0608, code lost:
    
        if (r11.isArray() != false) goto L327;
     */
    /* JADX WARN: Code restructure failed: missing block: B:372:0x0610, code lost:
    
        if (java.util.Collection.class.isAssignableFrom(r11) != false) goto L327;
     */
    /* JADX WARN: Code restructure failed: missing block: B:374:0x0618, code lost:
    
        if (java.util.Map.class.isAssignableFrom(r11) == false) goto L330;
     */
    /* JADX WARN: Code restructure failed: missing block: B:375:0x0630, code lost:
    
        r14 = r35._config;
        r12 = r14.A03();
     */
    /* JADX WARN: Code restructure failed: missing block: B:376:0x0638, code lost:
    
        if ((r12 instanceof X.C13961As) == false) goto L403;
     */
    /* JADX WARN: Code restructure failed: missing block: B:378:0x063e, code lost:
    
        if (r5.A0G() != false) goto L403;
     */
    /* JADX WARN: Code restructure failed: missing block: B:379:0x0640, code lost:
    
        r11 = X.C13961As.A02(r14, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:380:0x0644, code lost:
    
        if (r11 == null) goto L403;
     */
    /* JADX WARN: Code restructure failed: missing block: B:381:0x0646, code lost:
    
        r32 = r11.A1R(r5, r14, r14._subtypeResolver.A01(r12, r5, r14, r6));
     */
    /* JADX WARN: Code restructure failed: missing block: B:382:0x0650, code lost:
    
        r17 = r24;
        r11 = r5;
        r12 = r22 instanceof X.C13961As;
     */
    /* JADX WARN: Code restructure failed: missing block: B:383:0x0657, code lost:
    
        if (r12 == false) goto L348;
     */
    /* JADX WARN: Code restructure failed: missing block: B:384:0x0659, code lost:
    
        r10 = X.C19w.A01(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:385:0x065d, code lost:
    
        if (r10 == null) goto L348;
     */
    /* JADX WARN: Code restructure failed: missing block: B:386:0x065f, code lost:
    
        r10 = r10.as();
     */
    /* JADX WARN: Code restructure failed: missing block: B:387:0x0665, code lost:
    
        if (r10 == X.AnonymousClass194.class) goto L348;
     */
    /* JADX WARN: Code restructure failed: missing block: B:388:0x0667, code lost:
    
        if (r10 == null) goto L348;
     */
    /* JADX WARN: Code restructure failed: missing block: B:389:0x0669, code lost:
    
        r11 = r5._class;
     */
    /* JADX WARN: Code restructure failed: missing block: B:390:0x066f, code lost:
    
        if (r10.isAssignableFrom(r11) == false) goto L400;
     */
    /* JADX WARN: Code restructure failed: missing block: B:391:0x0671, code lost:
    
        r11 = r5.A09(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:392:0x0675, code lost:
    
        r17 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:394:0x0743, code lost:
    
        if (r11.isAssignableFrom(r10) == false) goto L642;
     */
    /* JADX WARN: Code restructure failed: missing block: B:395:0x0745, code lost:
    
        r11 = r4._base._typeFactory.A08(r5, r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:397:0x0aae, code lost:
    
        r0 = X.AnonymousClass002.A0A("Illegal concrete-type annotation for method '", r6.A0F(), "': class ", r10.getName(), " not a super-type of (declared) class ", r11.getName());
     */
    /* JADX WARN: Code restructure failed: missing block: B:399:0x0ac8, code lost:
    
        throw X.AnonymousClass000.A09(r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:400:0x0677, code lost:
    
        r10 = X.C18E.A00(r11, r4, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:401:0x067b, code lost:
    
        if (r10 == r11) goto L390;
     */
    /* JADX WARN: Code restructure failed: missing block: B:402:0x067d, code lost:
    
        r11 = r10;
     */
    /* JADX WARN: Code restructure failed: missing block: B:403:0x067e, code lost:
    
        if (r13 == null) goto L357;
     */
    /* JADX WARN: Code restructure failed: missing block: B:404:0x0680, code lost:
    
        if (r11 != null) goto L354;
     */
    /* JADX WARN: Code restructure failed: missing block: B:405:0x0682, code lost:
    
        r11 = r5;
     */
    /* JADX WARN: Code restructure failed: missing block: B:407:0x0687, code lost:
    
        if (r11.A03() == null) goto L643;
     */
    /* JADX WARN: Code restructure failed: missing block: B:408:0x0689, code lost:
    
        r11 = r11.A0A(r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:410:0x0a86, code lost:
    
        r1 = X.AnonymousClass000.A0O("Problem trying to create BeanPropertyWriter for property '");
        r1.append(r19);
        r1.append("' (of type ");
        r1.append(r2);
        r1.append("); serialization type ");
        r1.append(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:411:0x0aad, code lost:
    
        throw X.AnonymousClass000.A0A(X.AnonymousClass000.A0G(" has no content", r1));
     */
    /* JADX WARN: Code restructure failed: missing block: B:412:0x068d, code lost:
    
        r10 = null;
        r12 = false;
        r13 = r22.A05(r9, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:413:0x0695, code lost:
    
        if (r13 == null) goto L361;
     */
    /* JADX WARN: Code restructure failed: missing block: B:415:0x069b, code lost:
    
        switch(r13.ordinal()) {
            case 0: goto L367;
            case 1: goto L366;
            case 2: goto L372;
            case 3: goto L388;
            default: goto L361;
        };
     */
    /* JADX WARN: Code restructure failed: missing block: B:416:0x06c7, code lost:
    
        r12 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:418:0x06cc, code lost:
    
        if (r5.A0G() == false) goto L362;
     */
    /* JADX WARN: Code restructure failed: missing block: B:419:0x069f, code lost:
    
        r13 = new X.C19u(r5, r11, r29, r6, r8, r32, r0.A05(), r10, r12);
        r6 = r22.A0C(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:420:0x06ba, code lost:
    
        if (r6 == null) goto L365;
     */
    /* JADX WARN: Code restructure failed: missing block: B:421:0x06bc, code lost:
    
        r13 = new X.C1AN(r13, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:422:0x06c2, code lost:
    
        r7.add(r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:426:0x06d4, code lost:
    
        if (r4.A07(X.C18x.WRITE_EMPTY_JSON_ARRAYS) != false) goto L362;
     */
    /* JADX WARN: Code restructure failed: missing block: B:427:0x06d6, code lost:
    
        r10 = X.C19u.A0I;
     */
    /* JADX WARN: Code restructure failed: missing block: B:428:0x06d9, code lost:
    
        r13 = r23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:429:0x06db, code lost:
    
        if (r23 != null) goto L588;
     */
    /* JADX WARN: Code restructure failed: missing block: B:430:0x06dd, code lost:
    
        r14 = r4.A06(r18);
        r10 = r0.A09;
     */
    /* JADX WARN: Code restructure failed: missing block: B:431:0x06e7, code lost:
    
        if (r10.A06 != false) goto L377;
     */
    /* JADX WARN: Code restructure failed: missing block: B:432:0x06e9, code lost:
    
        X.C19o.A04(r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:433:0x06ec, code lost:
    
        r13 = r10.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:434:0x06ee, code lost:
    
        if (r13 == null) goto L644;
     */
    /* JADX WARN: Code restructure failed: missing block: B:435:0x06f0, code lost:
    
        if (r14 == false) goto L586;
     */
    /* JADX WARN: Code restructure failed: missing block: B:436:0x06f2, code lost:
    
        X.C131612a.A05(r13.A0L());
     */
    /* JADX WARN: Code restructure failed: missing block: B:438:0x06f9, code lost:
    
        r13 = r13._constructor.newInstance(new java.lang.Object[0]);
        r23 = r13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:439:0x0703, code lost:
    
        if (r13 == null) goto L641;
     */
    /* JADX WARN: Code restructure failed: missing block: B:442:0x0a85, code lost:
    
        throw X.AnonymousClass000.A09(X.AnonymousClass002.A07("Class ", r10.A09.getName(), " has no default constructor; can not instantiate default bean value to support 'properties=JsonSerialize.Inclusion.NON_DEFAULT' annotation"));
     */
    /* JADX WARN: Code restructure failed: missing block: B:444:0x0a1c, code lost:
    
        r2 = e;
     */
    /* JADX WARN: Code restructure failed: missing block: B:447:0x0a23, code lost:
    
        r2 = r2.getCause();
     */
    /* JADX WARN: Code restructure failed: missing block: B:450:0x0a4f, code lost:
    
        if ((r2 instanceof java.lang.Error) != false) goto L666;
     */
    /* JADX WARN: Code restructure failed: missing block: B:454:0x0a72, code lost:
    
        throw new java.lang.IllegalArgumentException(X.AnonymousClass002.A0A("Failed to instantiate bean of type ", r10.A09.getName(), ": (", X.AnonymousClass000.A0C(r2), ") ", r2.getMessage()), r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:455:?, code lost:
    
        throw r2;
     */
    /* JADX WARN: Code restructure failed: missing block: B:459:0x0705, code lost:
    
        r10 = r6.A0K(r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:460:0x0709, code lost:
    
        if (r10 == null) goto L389;
     */
    /* JADX WARN: Code restructure failed: missing block: B:461:0x070b, code lost:
    
        r14 = r10.getClass();
     */
    /* JADX WARN: Code restructure failed: missing block: B:462:0x0713, code lost:
    
        if (r14.isArray() == false) goto L361;
     */
    /* JADX WARN: Code restructure failed: missing block: B:463:0x0715, code lost:
    
        r13 = java.lang.reflect.Array.getLength(r10);
        r10 = new X.C11d(r14, r10, r13);
     */
    /* JADX WARN: Code restructure failed: missing block: B:464:0x0723, code lost:
    
        r12 = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:466:0x0a28, code lost:
    
        r1 = e;
     */
    /* JADX WARN: Code restructure failed: missing block: B:469:0x0a2f, code lost:
    
        r1 = r1.getCause();
     */
    /* JADX WARN: Code restructure failed: missing block: B:472:0x0a36, code lost:
    
        if ((r1 instanceof java.lang.Error) != false) goto L664;
     */
    /* JADX WARN: Code restructure failed: missing block: B:475:0x0a3c, code lost:
    
        r0 = X.AnonymousClass002.A09("Failed to get property '", r19, "' of default ", X.AnonymousClass000.A0C(r13), " instance");
     */
    /* JADX WARN: Code restructure failed: missing block: B:476:?, code lost:
    
        throw r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:478:0x0721, code lost:
    
        r10 = X.C19u.A0I;
     */
    /* JADX WARN: Code restructure failed: missing block: B:479:0x069e, code lost:
    
        r12 = false;
     */
    /* JADX WARN: Code restructure failed: missing block: B:480:0x0726, code lost:
    
        if (r17 != false) goto L351;
     */
    /* JADX WARN: Code restructure failed: missing block: B:481:0x0728, code lost:
    
        if (r12 == false) goto L399;
     */
    /* JADX WARN: Code restructure failed: missing block: B:482:0x072a, code lost:
    
        r10 = X.C19w.A01(r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:483:0x072e, code lost:
    
        if (r10 == null) goto L399;
     */
    /* JADX WARN: Code restructure failed: missing block: B:484:0x0730, code lost:
    
        r12 = r10.typing();
     */
    /* JADX WARN: Code restructure failed: missing block: B:485:0x0734, code lost:
    
        if (r12 == null) goto L399;
     */
    /* JADX WARN: Code restructure failed: missing block: B:487:0x0738, code lost:
    
        if (r12 != X.EnumC138318k.STATIC) goto L399;
     */
    /* JADX WARN: Code restructure failed: missing block: B:488:0x073c, code lost:
    
        r11 = null;
     */
    /* JADX WARN: Code restructure failed: missing block: B:489:0x074f, code lost:
    
        r32 = r0.A02(r5, r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:490:0x061a, code lost:
    
        r14 = r35._config;
        r13 = r5.A03();
        r12 = r14.A03();
        r11 = r12.A0B(r5, r14, r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:491:0x0628, code lost:
    
        if (r11 != null) goto L404;
     */
    /* JADX WARN: Code restructure failed: missing block: B:492:0x062a, code lost:
    
        r13 = r0.A02(r13, r14);
     */
    /* JADX WARN: Code restructure failed: missing block: B:493:0x0757, code lost:
    
        r13 = r11.A1R(r13, r14, r14._subtypeResolver.A01(r12, r13, r14, r6));
     */
    /* JADX WARN: Code restructure failed: missing block: B:498:0x058f, code lost:
    
        if (r6 == null) goto L648;
     */
    /* JADX WARN: Code restructure failed: missing block: B:500:0x0591, code lost:
    
        X.C1B8.A01(r4, r6);
        r5 = r2.A01;
     */
    /* JADX WARN: Code restructure failed: missing block: B:501:0x0596, code lost:
    
        if (r5 != null) goto L636;
     */
    /* JADX WARN: Code restructure failed: missing block: B:502:0x0598, code lost:
    
        r2.A01 = r6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:505:0x0a0e, code lost:
    
        r0 = X.AnonymousClass000.A0D(r6, " and ", X.AnonymousClass000.A0M(r5, "Multiple type ids specified with "));
     */
    /* JADX WARN: Code restructure failed: missing block: B:511:0x0410, code lost:
    
        if (r1._class.isEnum() != false) goto L245;
     */
    /* JADX WARN: Code restructure failed: missing block: B:562:0x032e, code lost:
    
        if (r9 == null) goto L173;
     */
    /* JADX WARN: Code restructure failed: missing block: B:630:0x028f, code lost:
    
        if (r9 == null) goto L139;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:154:0x03f6  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final com.fasterxml.jackson.databind.JsonSerializer A00(X.C1AR r36) {
        /*
            Method dump skipped, instructions count: 2910
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19l.A00(X.1AR):com.fasterxml.jackson.databind.JsonSerializer");
    }

    public static Object A01(C19l c19l, C1Bt c1Bt) {
        return c19l._config.A03().A0E(c1Bt);
    }

    public static boolean A02(C18x c18x, C19l c19l) {
        return c19l._config.A07(c18x);
    }

    public final JsonSerializer A08(InterfaceC138418r interfaceC138418r, C1AR c1ar) {
        C18j c18j = this._serializerFactory;
        C13931Am c13931Am = this._config;
        JsonSerializer jsonSerializer = this._keySerializer;
        C18E c18e = (C18E) c18j;
        c13931Am.A04(c1ar._class);
        C18i[] c18iArr = c18e._factoryConfig._additionalKeySerializers;
        if (c18iArr.length > 0) {
            Iterator A002 = C1Cy.A00(c18iArr);
            while (A002.hasNext()) {
                A002.next();
                Class cls = c1ar._class;
                if (Duration.class.isAssignableFrom(cls) || QName.class.isAssignableFrom(cls)) {
                    jsonSerializer = ToStringSerializer.A00;
                    break;
                }
                if (XMLGregorianCalendar.class.isAssignableFrom(cls)) {
                    jsonSerializer = CoreXMLSerializers.XMLGregorianCalendarSerializer.A00;
                    break;
                }
            }
        }
        if (jsonSerializer == null) {
            Class cls2 = c1ar._class;
            if (cls2 == String.class) {
                jsonSerializer = C1DS.A01;
            } else {
                if (cls2 != Object.class) {
                    if (Date.class.isAssignableFrom(cls2)) {
                        jsonSerializer = StdKeySerializers$DateKeySerializer.A00;
                    } else if (Calendar.class.isAssignableFrom(cls2)) {
                        jsonSerializer = StdKeySerializers$CalendarKeySerializer.A00;
                    }
                }
                jsonSerializer = C1DS.A00;
            }
        }
        C1N5[] c1n5Arr = c18e._factoryConfig._modifiers;
        if (c1n5Arr.length > 0) {
            Iterator A003 = C1Cy.A00(c1n5Arr);
            while (A003.hasNext()) {
                A003.next();
            }
        }
        if (jsonSerializer instanceof AnonymousClass192) {
            ((AnonymousClass192) jsonSerializer).A5l(this);
        }
        return C0S9.A0O(interfaceC138418r, jsonSerializer, this);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v1, types: [com.fasterxml.jackson.databind.JsonSerializer] */
    /* JADX WARN: Type inference failed for: r3v10 */
    /* JADX WARN: Type inference failed for: r3v11 */
    /* JADX WARN: Type inference failed for: r3v9 */
    public final JsonSerializer A09(InterfaceC138418r interfaceC138418r, C1AR c1ar) {
        JsonSerializer jsonSerializer;
        C1DU c1du = this._knownSerializers;
        C1BY c1by = c1du.A00;
        if (c1by == null) {
            c1by = new C1BY(c1ar, false);
            c1du.A00 = c1by;
        } else {
            c1by.A01 = c1ar;
            c1by.A02 = null;
            c1by.A03 = false;
            c1by.A00 = c1ar.hashCode() - 1;
        }
        JsonSerializer A002 = c1du.A01.A00(c1by);
        ?? r3 = A002;
        if (A002 == null) {
            C1DK c1dk = this._serializerCache;
            synchronized (c1dk) {
                jsonSerializer = (JsonSerializer) c1dk.A01.get(new C1BY(c1ar, false));
                r3 = jsonSerializer;
            }
            if (jsonSerializer == null) {
                try {
                    C1Eb A003 = A00(c1ar);
                    if (A003 == null) {
                        return this._unknownTypeSerializer;
                    }
                    C1DK c1dk2 = this._serializerCache;
                    synchronized (c1dk2) {
                        if (c1dk2.A01.put(new C1BY(c1ar, false), A003) == null) {
                            c1dk2.A00 = null;
                        }
                        if (A003 instanceof AnonymousClass192) {
                            ((AnonymousClass192) A003).A5l(this);
                        }
                    }
                    r3 = A003;
                } catch (IllegalArgumentException e) {
                    throw new AnonymousClass138(null, e.getMessage(), e);
                }
            }
        }
        return r3 instanceof C1Dn ? ((C1Dn) r3).A1j(interfaceC138418r, this) : r3;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v1, types: [com.fasterxml.jackson.databind.JsonSerializer] */
    /* JADX WARN: Type inference failed for: r5v10 */
    /* JADX WARN: Type inference failed for: r5v11 */
    /* JADX WARN: Type inference failed for: r5v12 */
    /* JADX WARN: Type inference failed for: r5v13 */
    public final JsonSerializer A0A(InterfaceC138418r interfaceC138418r, Class cls) {
        JsonSerializer jsonSerializer;
        JsonSerializer jsonSerializer2;
        C1DU c1du = this._knownSerializers;
        C1BY c1by = c1du.A00;
        if (c1by == null) {
            c1by = new C1BY(cls, false);
            c1du.A00 = c1by;
        } else {
            c1by.A01 = null;
            c1by.A02 = cls;
            c1by.A03 = false;
            c1by.A00 = cls.getName().hashCode();
        }
        JsonSerializer A002 = c1du.A01.A00(c1by);
        ?? r5 = A002;
        if (A002 == null) {
            C1DK c1dk = this._serializerCache;
            synchronized (c1dk) {
                jsonSerializer = (JsonSerializer) c1dk.A01.get(new C1BY(cls, false));
                r5 = jsonSerializer;
            }
            if (jsonSerializer == null) {
                C1DK c1dk2 = this._serializerCache;
                C1AR A022 = C19h.A02(this._config._base._typeFactory, cls);
                synchronized (c1dk2) {
                    jsonSerializer2 = (JsonSerializer) c1dk2.A01.get(new C1BY(A022, false));
                    r5 = jsonSerializer2;
                }
                if (jsonSerializer2 == null) {
                    try {
                        C1Eb A003 = A00(this._config._base._typeFactory.A09(null, cls));
                        if (A003 == null) {
                            return this._unknownTypeSerializer;
                        }
                        C1DK c1dk3 = this._serializerCache;
                        synchronized (c1dk3) {
                            if (c1dk3.A01.put(new C1BY(cls, false), A003) == null) {
                                c1dk3.A00 = null;
                            }
                            if (A003 instanceof AnonymousClass192) {
                                ((AnonymousClass192) A003).A5l(this);
                            }
                        }
                        r5 = A003;
                    } catch (IllegalArgumentException e) {
                        throw new AnonymousClass138(null, e.getMessage(), e);
                    }
                }
            }
        }
        return r5 instanceof C1Dn ? ((C1Dn) r5).A1j(interfaceC138418r, this) : r5;
    }

    public JsonSerializer A0B(InterfaceC138418r interfaceC138418r, Class cls, boolean z) {
        C1DU c1du = this._knownSerializers;
        C1BY c1by = c1du.A00;
        if (c1by == null) {
            c1by = new C1BY(cls, true);
            c1du.A00 = c1by;
        } else {
            c1by.A01 = null;
            c1by.A02 = cls;
            c1by.A03 = true;
            c1by.A00 = cls.getName().hashCode() + 1;
        }
        JsonSerializer A002 = c1du.A01.A00(c1by);
        if (A002 == null) {
            C1DK c1dk = this._serializerCache;
            synchronized (c1dk) {
                A002 = (JsonSerializer) c1dk.A01.get(new C1BY(cls, true));
            }
            if (A002 == null) {
                A002 = A0A(interfaceC138418r, cls);
                C18j c18j = this._serializerFactory;
                C13931Am c13931Am = this._config;
                C1CC A022 = c18j.A02(c13931Am._base._typeFactory.A09(null, cls), c13931Am);
                if (A022 != null) {
                    A002 = new TypeWrappedSerializer(A002, A022.A01(interfaceC138418r));
                }
                if (z) {
                    C1DK c1dk2 = this._serializerCache;
                    synchronized (c1dk2) {
                        if (c1dk2.A01.put(new C1BY(cls, true), A002) == null) {
                            c1dk2.A00 = null;
                        }
                    }
                    return A002;
                }
            }
        }
        return A002;
    }

    public final AnonymousClass193 A0D(AbstractC14241Do abstractC14241Do, Object obj) {
        AnonymousClass190 anonymousClass190 = (AnonymousClass190) this;
        IdentityHashMap identityHashMap = anonymousClass190.A01;
        if (identityHashMap == null) {
            anonymousClass190.A01 = new IdentityHashMap();
        } else {
            AnonymousClass193 anonymousClass193 = (AnonymousClass193) identityHashMap.get(obj);
            if (anonymousClass193 != null) {
                return anonymousClass193;
            }
        }
        ArrayList arrayList = anonymousClass190.A00;
        if (arrayList == null) {
            arrayList = AnonymousClass000.A0S(8);
            anonymousClass190.A00 = arrayList;
        } else {
            int size = arrayList.size();
            for (int i = 0; i < size; i++) {
                AbstractC14241Do abstractC14241Do2 = (AbstractC14241Do) arrayList.get(i);
                AbstractC14291Dv abstractC14291Dv = (AbstractC14291Dv) abstractC14241Do2;
                if (abstractC14291Dv instanceof C1BV) {
                    C1BV c1bv = (C1BV) abstractC14291Dv;
                    if (abstractC14241Do.getClass() == c1bv.getClass()) {
                        C1BV c1bv2 = (C1BV) abstractC14241Do;
                        if (c1bv2._scope == c1bv._scope && c1bv2._property == c1bv._property) {
                            abstractC14241Do = abstractC14241Do2;
                            break;
                        }
                    } else {
                        continue;
                    }
                } else {
                    if (abstractC14241Do.getClass() == abstractC14291Dv.getClass() && ((AbstractC14291Dv) abstractC14241Do)._scope == abstractC14291Dv._scope) {
                        abstractC14241Do = abstractC14241Do2;
                        break;
                    }
                }
            }
        }
        arrayList.add(abstractC14241Do);
        AnonymousClass193 anonymousClass1932 = new AnonymousClass193(abstractC14241Do);
        anonymousClass190.A01.put(obj, anonymousClass1932);
        return anonymousClass1932;
    }

    public final void A0E(C16d c16d) {
        this._nullValueSerializer.A08(c16d, this, null);
    }

    public final void A0F(C16d c16d, Date date) {
        String format;
        C18x c18x = C18x.WRITE_DATE_KEYS_AS_TIMESTAMPS;
        C13931Am c13931Am = this._config;
        if (c13931Am.A07(c18x)) {
            format = String.valueOf(date.getTime());
        } else {
            DateFormat dateFormat = this._dateFormat;
            if (dateFormat == null) {
                dateFormat = (DateFormat) c13931Am._base._dateFormat.clone();
                this._dateFormat = dateFormat;
            }
            format = dateFormat.format(date);
        }
        c16d.A0T(format);
    }

    public final void A0G(C16d c16d, Date date) {
        C18x c18x = C18x.WRITE_DATES_AS_TIMESTAMPS;
        C13931Am c13931Am = this._config;
        if (c13931Am.A07(c18x)) {
            c16d.A0O(date.getTime());
            return;
        }
        DateFormat dateFormat = this._dateFormat;
        if (dateFormat == null) {
            dateFormat = (DateFormat) c13931Am._base._dateFormat.clone();
            this._dateFormat = dateFormat;
        }
        c16d.A0W(dateFormat.format(date));
    }

    public C19l(C13931Am c13931Am, C19l c19l, C18j c18j) {
        C1DU c1du;
        this._unknownTypeSerializer = A01;
        this._nullValueSerializer = NullSerializer.A00;
        this._nullKeySerializer = A00;
        this._serializerFactory = c18j;
        this._config = c13931Am;
        C1DK c1dk = c19l._serializerCache;
        this._serializerCache = c1dk;
        this._unknownTypeSerializer = c19l._unknownTypeSerializer;
        this._keySerializer = c19l._keySerializer;
        this._nullValueSerializer = c19l._nullValueSerializer;
        this._nullKeySerializer = c19l._nullKeySerializer;
        this._rootNames = c19l._rootNames;
        synchronized (c1dk) {
            c1du = c1dk.A00;
            if (c1du == null) {
                c1du = new C1DU(new C14001Bh(c1dk.A01));
                c1dk.A00 = c1du;
            }
        }
        this._knownSerializers = new C1DU(c1du.A01);
        this._serializationView = c13931Am._view;
    }

    public C19l() {
        this._unknownTypeSerializer = A01;
        this._nullValueSerializer = NullSerializer.A00;
        this._nullKeySerializer = A00;
        this._config = null;
        this._serializerFactory = null;
        this._serializerCache = new C1DK();
        this._knownSerializers = null;
        this._rootNames = new C1BH();
        this._serializationView = null;
    }
}
