package kotlin;

import java.io.IOException;
import java.io.Reader;
import java.io.Serializable;
import java.lang.ref.SoftReference;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.0Oc, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Oc implements InterfaceC05290hB, Serializable {
    public static final long serialVersionUID = 8726401676402117450L;
    public final transient C05100gj A00;
    public final transient C1zE A01;
    public C0h0 _characterEscapes;
    public int _factoryFeatures;
    public int _generatorFeatures;
    public AbstractC05240gy _inputDecorator;
    public AbstractC05340hG _objectCodec;
    public AbstractC05200gt _outputDecorator;
    public int _parserFeatures;
    public InterfaceC05320hE _rootValueSeparator;
    public static final int A03 = EnumC05420hP.collectDefaults();
    public static final int A05 = EnumC05380hK.collectDefaults();
    public static final int A04 = EnumC05410hO.collectDefaults();
    public static final InterfaceC05320hE A02 = C11892Yp.A00;
    public static final ThreadLocal<SoftReference<C2To>> A06 = new ThreadLocal<>();

    public static final C0OW A00(C0Oc c0Oc, final C05250gz c05250gz, final Reader reader) throws IOException {
        final int i = c0Oc._parserFeatures;
        final AbstractC05340hG abstractC05340hG = c0Oc._objectCodec;
        C1zE c1zE = c0Oc.A01;
        EnumC05420hP enumC05420hP = EnumC05420hP.CANONICALIZE_FIELD_NAMES;
        int i2 = c0Oc._factoryFeatures;
        final C1zE c1zEA03 = c1zE.A03(AnonymousClass000.A1M(enumC05420hP.getMask() & i2), AnonymousClass000.A1M(EnumC05420hP.INTERN_FIELD_NAMES.getMask() & i2));
        return new AbstractC004605c(abstractC05340hG, c05250gz, c1zEA03, reader, i) { // from class: X.2Tk
            public boolean A00;
            public char[] A01;
            public AbstractC05340hG A02;
            public Reader A03;
            public final int A04;
            public final C1zE A05;

            /* JADX WARN: Code restructure failed: missing block: B:100:0x0199, code lost:
            
                if (r6 < r13) goto L457;
             */
            /* JADX WARN: Code restructure failed: missing block: B:101:0x019b, code lost:
            
                r1 = r20.A04 - 1;
                r20.A04 = r6;
                r7 = r20.A0N;
                r7.A0B(r20.A01, r1, r6 - r1);
                r6 = r7.A0E();
                r14 = r7.A00;
             */
            /* JADX WARN: Code restructure failed: missing block: B:102:0x01ae, code lost:
            
                r13 = r14;
             */
            /* JADX WARN: Code restructure failed: missing block: B:104:0x01b3, code lost:
            
                if (r20.A04 < r20.A03) goto L111;
             */
            /* JADX WARN: Code restructure failed: missing block: B:106:0x01b9, code lost:
            
                if (A0z() != false) goto L111;
             */
            /* JADX WARN: Code restructure failed: missing block: B:107:0x01bb, code lost:
            
                r7.A00 = r13;
                r4 = r7.A0F();
                r3 = r7.A02;
             */
            /* JADX WARN: Code restructure failed: missing block: B:108:0x01c3, code lost:
            
                if (r3 >= 0) goto L110;
             */
            /* JADX WARN: Code restructure failed: missing block: B:109:0x01c5, code lost:
            
                r3 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:110:0x01c6, code lost:
            
                r1 = r20.A05.A04(r4, r3, r7.A07(), r12);
             */
            /* JADX WARN: Code restructure failed: missing block: B:111:0x01d2, code lost:
            
                r1 = r20.A01[r20.A04];
             */
            /* JADX WARN: Code restructure failed: missing block: B:112:0x01d8, code lost:
            
                if (r1 > r3) goto L116;
             */
            /* JADX WARN: Code restructure failed: missing block: B:114:0x01dc, code lost:
            
                if (r4[r1] == 0) goto L119;
             */
            /* JADX WARN: Code restructure failed: missing block: B:117:0x01e3, code lost:
            
                if (java.lang.Character.isJavaIdentifierPart(r1) != false) goto L119;
             */
            /* JADX WARN: Code restructure failed: missing block: B:119:0x01e6, code lost:
            
                r20.A04++;
                r12 = (r12 * 33) + r1;
                r14 = r13 + 1;
                r6[r13] = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:120:0x01f4, code lost:
            
                if (r14 < r6.length) goto L461;
             */
            /* JADX WARN: Code restructure failed: missing block: B:121:0x01f6, code lost:
            
                r6 = r7.A0D();
                r13 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:123:0x0201, code lost:
            
                if (java.lang.Character.isJavaIdentifierPart((char) r1) != false) goto L89;
             */
            /* JADX WARN: Code restructure failed: missing block: B:124:0x0203, code lost:
            
                r0 = "was expecting either valid name character (for unquoted name) or double-quote (for quoted) to start field name";
                r1 = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:125:0x0207, code lost:
            
                r13 = r20.A04;
                r12 = r13;
                r0 = r20.A04;
                r15 = r20.A03;
             */
            /* JADX WARN: Code restructure failed: missing block: B:126:0x020e, code lost:
            
                if (r13 >= r15) goto L71;
             */
            /* JADX WARN: Code restructure failed: missing block: B:127:0x0210, code lost:
            
                r7 = kotlin.C05260h1.A05;
                r6 = r7.length;
             */
            /* JADX WARN: Code restructure failed: missing block: B:128:0x0213, code lost:
            
                r4 = r20.A01;
                r3 = r4[r13];
             */
            /* JADX WARN: Code restructure failed: missing block: B:129:0x0217, code lost:
            
                if (r3 >= r6) goto L134;
             */
            /* JADX WARN: Code restructure failed: missing block: B:131:0x021b, code lost:
            
                if (r7[r3] == 0) goto L134;
             */
            /* JADX WARN: Code restructure failed: missing block: B:132:0x021d, code lost:
            
                if (r3 != '\"') goto L71;
             */
            /* JADX WARN: Code restructure failed: missing block: B:133:0x021f, code lost:
            
                r20.A04 = r13 + 1;
                r1 = r20.A05.A04(r4, r12, r13 - r12, r0);
             */
            /* JADX WARN: Code restructure failed: missing block: B:134:0x022c, code lost:
            
                r0 = (r0 * 33) + r3;
                r13 = r13 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:135:0x0231, code lost:
            
                if (r13 < r15) goto L464;
             */
            /* JADX WARN: Code restructure failed: missing block: B:137:0x0235, code lost:
            
                r1 = A02();
             */
            /* JADX WARN: Code restructure failed: missing block: B:139:0x023b, code lost:
            
                if (r1 == 34) goto L400;
             */
            /* JADX WARN: Code restructure failed: missing block: B:141:0x023f, code lost:
            
                if (r1 == 45) goto L217;
             */
            /* JADX WARN: Code restructure failed: missing block: B:143:0x0243, code lost:
            
                if (r1 == 91) goto L214;
             */
            /* JADX WARN: Code restructure failed: missing block: B:144:0x0245, code lost:
            
                if (r1 == 93) goto L402;
             */
            /* JADX WARN: Code restructure failed: missing block: B:146:0x0249, code lost:
            
                if (r1 == 102) goto L213;
             */
            /* JADX WARN: Code restructure failed: missing block: B:148:0x024d, code lost:
            
                if (r1 == 110) goto L212;
             */
            /* JADX WARN: Code restructure failed: missing block: B:150:0x0251, code lost:
            
                if (r1 == 116) goto L211;
             */
            /* JADX WARN: Code restructure failed: missing block: B:152:0x0255, code lost:
            
                if (r1 == 123) goto L208;
             */
            /* JADX WARN: Code restructure failed: missing block: B:153:0x0257, code lost:
            
                if (r1 == 125) goto L402;
             */
            /* JADX WARN: Code restructure failed: missing block: B:154:0x0259, code lost:
            
                switch(r1) {
                    case 48: goto L217;
                    case 49: goto L217;
                    case 50: goto L217;
                    case 51: goto L217;
                    case 52: goto L217;
                    case 53: goto L217;
                    case 54: goto L217;
                    case 55: goto L217;
                    case 56: goto L217;
                    case 57: goto L217;
                    default: goto L155;
                };
             */
            /* JADX WARN: Code restructure failed: missing block: B:156:0x025e, code lost:
            
                if (r1 == 39) goto L179;
             */
            /* JADX WARN: Code restructure failed: missing block: B:158:0x0262, code lost:
            
                if (r1 == 43) goto L201;
             */
            /* JADX WARN: Code restructure failed: missing block: B:160:0x0266, code lost:
            
                if (r1 == 73) goto L175;
             */
            /* JADX WARN: Code restructure failed: missing block: B:162:0x026a, code lost:
            
                if (r1 != 78) goto L401;
             */
            /* JADX WARN: Code restructure failed: missing block: B:163:0x026c, code lost:
            
                r4 = "NaN";
                A0A("NaN", 1);
             */
            /* JADX WARN: Code restructure failed: missing block: B:164:0x0277, code lost:
            
                if (A0H(kotlin.EnumC05380hK.ALLOW_NON_NUMERIC_NUMBERS) == false) goto L174;
             */
            /* JADX WARN: Code restructure failed: missing block: B:165:0x0279, code lost:
            
                r1 = Double.NaN;
             */
            /* JADX WARN: Code restructure failed: missing block: B:166:0x027b, code lost:
            
                r3 = r20.A0N;
                r3.A08 = null;
                r3.A02 = -1;
                r3.A01 = 0;
                r3.A04 = r4;
                r3.A09 = null;
             */
            /* JADX WARN: Code restructure failed: missing block: B:167:0x028a, code lost:
            
                if (r3.A06 == false) goto L169;
             */
            /* JADX WARN: Code restructure failed: missing block: B:168:0x028c, code lost:
            
                kotlin.C2Tm.A00(r3);
             */
            /* JADX WARN: Code restructure failed: missing block: B:169:0x028f, code lost:
            
                r3.A00 = 0;
                ((kotlin.AbstractC004605c) r20).A00 = r1;
                r9 = 8;
             */
            /* JADX WARN: Code restructure failed: missing block: B:170:0x0295, code lost:
            
                r20.A06 = r9;
                r11 = kotlin.EnumC05350hH.VALUE_NUMBER_FLOAT;
             */
            /* JADX WARN: Code restructure failed: missing block: B:171:0x0299, code lost:
            
                if (r19 == false) goto L8;
             */
            /* JADX WARN: Code restructure failed: missing block: B:172:0x029b, code lost:
            
                r20.A0C = r11;
             */
            /* JADX WARN: Code restructure failed: missing block: B:173:0x029f, code lost:
            
                return ((kotlin.AnonymousClass082) r20).A00;
             */
            /* JADX WARN: Code restructure failed: missing block: B:174:0x02a0, code lost:
            
                r0 = "Non-standard token 'NaN': enable JsonParser.Feature.ALLOW_NON_NUMERIC_NUMBERS to allow";
             */
            /* JADX WARN: Code restructure failed: missing block: B:175:0x02a4, code lost:
            
                r4 = "Infinity";
                A0A("Infinity", 1);
             */
            /* JADX WARN: Code restructure failed: missing block: B:176:0x02af, code lost:
            
                if (A0H(kotlin.EnumC05380hK.ALLOW_NON_NUMERIC_NUMBERS) == false) goto L178;
             */
            /* JADX WARN: Code restructure failed: missing block: B:177:0x02b1, code lost:
            
                r1 = Double.POSITIVE_INFINITY;
             */
            /* JADX WARN: Code restructure failed: missing block: B:178:0x02b4, code lost:
            
                r0 = "Non-standard token 'Infinity': enable JsonParser.Feature.ALLOW_NON_NUMERIC_NUMBERS to allow";
             */
            /* JADX WARN: Code restructure failed: missing block: B:180:0x02be, code lost:
            
                if (A0H(kotlin.EnumC05380hK.ALLOW_SINGLE_QUOTES) == false) goto L401;
             */
            /* JADX WARN: Code restructure failed: missing block: B:181:0x02c0, code lost:
            
                r6 = r20.A0N;
                r5 = r6.A0C();
                r3 = r6.A00;
             */
            /* JADX WARN: Code restructure failed: missing block: B:182:0x02c8, code lost:
            
                r2 = r3;
             */
            /* JADX WARN: Code restructure failed: missing block: B:183:0x02cd, code lost:
            
                if (r20.A04 < r20.A03) goto L187;
             */
            /* JADX WARN: Code restructure failed: missing block: B:185:0x02d3, code lost:
            
                if (A0z() != false) goto L187;
             */
            /* JADX WARN: Code restructure failed: missing block: B:186:0x02d5, code lost:
            
                r0 = ": was expecting closing quote for a string value";
             */
            /* JADX WARN: Code restructure failed: missing block: B:187:0x02d8, code lost:
            
                r1 = A01(r20);
             */
            /* JADX WARN: Code restructure failed: missing block: B:188:0x02de, code lost:
            
                if (r1 > '\\') goto L191;
             */
            /* JADX WARN: Code restructure failed: missing block: B:189:0x02e0, code lost:
            
                if (r1 != '\\') goto L195;
             */
            /* JADX WARN: Code restructure failed: missing block: B:190:0x02e2, code lost:
            
                r1 = A0s();
             */
            /* JADX WARN: Code restructure failed: missing block: B:192:0x02e7, code lost:
            
                if (r3 < r5.length) goto L468;
             */
            /* JADX WARN: Code restructure failed: missing block: B:193:0x02e9, code lost:
            
                r5 = r6.A0D();
                r2 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:194:0x02ee, code lost:
            
                r3 = r2 + 1;
                r5[r2] = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:195:0x02f3, code lost:
            
                if (r1 > '\'') goto L191;
             */
            /* JADX WARN: Code restructure failed: missing block: B:196:0x02f5, code lost:
            
                if (r1 != '\'') goto L198;
             */
            /* JADX WARN: Code restructure failed: missing block: B:197:0x02f7, code lost:
            
                r6.A00 = r3;
                r11 = kotlin.EnumC05350hH.VALUE_STRING;
             */
            /* JADX WARN: Code restructure failed: missing block: B:199:0x02fe, code lost:
            
                if (r1 >= ' ') goto L191;
             */
            /* JADX WARN: Code restructure failed: missing block: B:200:0x0300, code lost:
            
                A0o(r1, "string value");
             */
            /* JADX WARN: Code restructure failed: missing block: B:202:0x030a, code lost:
            
                if (r20.A04 < r20.A03) goto L207;
             */
            /* JADX WARN: Code restructure failed: missing block: B:204:0x0310, code lost:
            
                if (A0z() != false) goto L207;
             */
            /* JADX WARN: Code restructure failed: missing block: B:205:0x0312, code lost:
            
                r0 = " in a value";
             */
            /* JADX WARN: Code restructure failed: missing block: B:206:0x0314, code lost:
            
                A0r(r0);
             */
            /* JADX WARN: Code restructure failed: missing block: B:207:0x0319, code lost:
            
                r11 = A03(A01(r20), false);
             */
            /* JADX WARN: Code restructure failed: missing block: B:208:0x0323, code lost:
            
                if (r19 != false) goto L210;
             */
            /* JADX WARN: Code restructure failed: missing block: B:209:0x0325, code lost:
            
                r20.A0D = r20.A0D.A02(r20.A09, r20.A08);
             */
            /* JADX WARN: Code restructure failed: missing block: B:210:0x0331, code lost:
            
                r11 = kotlin.EnumC05350hH.START_OBJECT;
             */
            /* JADX WARN: Code restructure failed: missing block: B:211:0x0335, code lost:
            
                A0A("true", 1);
                r11 = kotlin.EnumC05350hH.VALUE_TRUE;
             */
            /* JADX WARN: Code restructure failed: missing block: B:212:0x033e, code lost:
            
                A0A(com.oculus.ocms.net_nodi.OculusUserAgent.nullString, 1);
                r11 = kotlin.EnumC05350hH.VALUE_NULL;
             */
            /* JADX WARN: Code restructure failed: missing block: B:213:0x0347, code lost:
            
                A0A("false", 1);
                r11 = kotlin.EnumC05350hH.VALUE_FALSE;
             */
            /* JADX WARN: Code restructure failed: missing block: B:214:0x0350, code lost:
            
                if (r19 != false) goto L216;
             */
            /* JADX WARN: Code restructure failed: missing block: B:215:0x0352, code lost:
            
                r20.A0D = r20.A0D.A01(r20.A09, r20.A08);
             */
            /* JADX WARN: Code restructure failed: missing block: B:216:0x035e, code lost:
            
                r11 = kotlin.EnumC05350hH.START_ARRAY;
             */
            /* JADX WARN: Code restructure failed: missing block: B:217:0x0362, code lost:
            
                r12 = 0;
                r7 = 1;
                r6 = kotlin.AnonymousClass000.A1R(r1, 45);
                r14 = r20.A04;
                r13 = r14 - 1;
                r5 = r20.A03;
                r1 = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:218:0x0376, code lost:
            
                if (r6 == false) goto L224;
             */
            /* JADX WARN: Code restructure failed: missing block: B:219:0x0378, code lost:
            
                if (r14 >= r5) goto L226;
             */
            /* JADX WARN: Code restructure failed: missing block: B:220:0x037a, code lost:
            
                r0 = r14 + 1;
                r1 = r20.A01[r14];
             */
            /* JADX WARN: Code restructure failed: missing block: B:221:0x0380, code lost:
            
                if (r1 > '9') goto L399;
             */
            /* JADX WARN: Code restructure failed: missing block: B:222:0x0382, code lost:
            
                if (r1 < '0') goto L399;
             */
            /* JADX WARN: Code restructure failed: missing block: B:223:0x0384, code lost:
            
                r14 = r0;
                r1 = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:224:0x0385, code lost:
            
                if (r1 != 48) goto L292;
             */
            /* JADX WARN: Code restructure failed: missing block: B:225:0x0387, code lost:
            
                if (r6 == false) goto L227;
             */
            /* JADX WARN: Code restructure failed: missing block: B:226:0x0389, code lost:
            
                r13 = r13 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:227:0x038b, code lost:
            
                r20.A04 = r13;
                r0 = r20.A0N;
                r7 = r0.A0C();
                r1 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:228:0x0396, code lost:
            
                if (r6 == false) goto L291;
             */
            /* JADX WARN: Code restructure failed: missing block: B:229:0x0398, code lost:
            
                r7[0] = '-';
                r14 = 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:230:0x039b, code lost:
            
                if (r13 >= r5) goto L379;
             */
            /* JADX WARN: Code restructure failed: missing block: B:231:0x039d, code lost:
            
                r2 = r20.A01;
                r20.A04 = r13 + 1;
                r13 = r2[r13];
             */
            /* JADX WARN: Code restructure failed: missing block: B:232:0x03a5, code lost:
            
                if (r13 != '0') goto L238;
             */
            /* JADX WARN: Code restructure failed: missing block: B:234:0x03ab, code lost:
            
                if (r20.A04 < r20.A03) goto L273;
             */
            /* JADX WARN: Code restructure failed: missing block: B:236:0x03b1, code lost:
            
                if (A0z() != false) goto L273;
             */
            /* JADX WARN: Code restructure failed: missing block: B:237:0x03b3, code lost:
            
                r13 = '0';
             */
            /* JADX WARN: Code restructure failed: missing block: B:238:0x03b5, code lost:
            
                r5 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:239:0x03b6, code lost:
            
                if (r13 < '0') goto L476;
             */
            /* JADX WARN: Code restructure failed: missing block: B:240:0x03b8, code lost:
            
                if (r13 > '9') goto L474;
             */
            /* JADX WARN: Code restructure failed: missing block: B:241:0x03ba, code lost:
            
                r5 = r5 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:242:0x03bd, code lost:
            
                if (r14 < r7.length) goto L244;
             */
            /* JADX WARN: Code restructure failed: missing block: B:243:0x03bf, code lost:
            
                r7 = r0.A0D();
                r14 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:244:0x03c4, code lost:
            
                r12 = r14 + 1;
                r7[r14] = r13;
             */
            /* JADX WARN: Code restructure failed: missing block: B:245:0x03cc, code lost:
            
                if (r20.A04 < r20.A03) goto L477;
             */
            /* JADX WARN: Code restructure failed: missing block: B:247:0x03d2, code lost:
            
                if (A0z() != false) goto L478;
             */
            /* JADX WARN: Code restructure failed: missing block: B:248:0x03d4, code lost:
            
                r14 = r12;
                r13 = 0;
                r15 = true;
             */
            /* JADX WARN: Code restructure failed: missing block: B:249:0x03d7, code lost:
            
                if (r5 != 0) goto L253;
             */
            /* JADX WARN: Code restructure failed: missing block: B:250:0x03d9, code lost:
            
                r1 = kotlin.C003303x.A09("Missing integer part (next char ", kotlin.AnonymousClass082.A04(r13), ")");
             */
            /* JADX WARN: Code restructure failed: missing block: B:251:0x03e5, code lost:
            
                r0 = kotlin.C003303x.A02("Invalid numeric value: ", r1);
             */
            /* JADX WARN: Code restructure failed: missing block: B:252:0x03eb, code lost:
            
                A0q(r0);
             */
            /* JADX WARN: Code restructure failed: missing block: B:254:0x03f2, code lost:
            
                if (r13 != '.') goto L270;
             */
            /* JADX WARN: Code restructure failed: missing block: B:255:0x03f4, code lost:
            
                r12 = r14 + 1;
                r7[r14] = r13;
                r2 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:257:0x03fd, code lost:
            
                if (r20.A04 < r20.A03) goto L263;
             */
            /* JADX WARN: Code restructure failed: missing block: B:259:0x0403, code lost:
            
                if (A0z() != false) goto L263;
             */
            /* JADX WARN: Code restructure failed: missing block: B:260:0x0405, code lost:
            
                r15 = true;
             */
            /* JADX WARN: Code restructure failed: missing block: B:261:0x0406, code lost:
            
                if (r2 != 0) goto L331;
             */
            /* JADX WARN: Code restructure failed: missing block: B:262:0x0408, code lost:
            
                A0y(r13, "Decimal point not followed by a digit");
             */
            /* JADX WARN: Code restructure failed: missing block: B:263:0x040f, code lost:
            
                r13 = A01(r20);
             */
            /* JADX WARN: Code restructure failed: missing block: B:264:0x0413, code lost:
            
                if (r13 < '0') goto L480;
             */
            /* JADX WARN: Code restructure failed: missing block: B:265:0x0415, code lost:
            
                if (r13 > '9') goto L481;
             */
            /* JADX WARN: Code restructure failed: missing block: B:266:0x0417, code lost:
            
                r2 = r2 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:267:0x041a, code lost:
            
                if (r12 < r7.length) goto L483;
             */
            /* JADX WARN: Code restructure failed: missing block: B:268:0x041c, code lost:
            
                r7 = r0.A0D();
                r12 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:269:0x0421, code lost:
            
                r7[r12] = r13;
                r12 = r12 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:270:0x0427, code lost:
            
                r2 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:271:0x042a, code lost:
            
                r13 = A01(r20);
                r14 = r12;
             */
            /* JADX WARN: Code restructure failed: missing block: B:272:0x0430, code lost:
            
                r15 = false;
             */
            /* JADX WARN: Code restructure failed: missing block: B:273:0x0432, code lost:
            
                r0 = r20.A01;
                r2 = r20.A04;
                r13 = r0[r2];
             */
            /* JADX WARN: Code restructure failed: missing block: B:274:0x0438, code lost:
            
                if (r13 < '0') goto L237;
             */
            /* JADX WARN: Code restructure failed: missing block: B:275:0x043a, code lost:
            
                if (r13 > '9') goto L237;
             */
            /* JADX WARN: Code restructure failed: missing block: B:277:0x0442, code lost:
            
                if (A0H(kotlin.EnumC05380hK.ALLOW_NUMERIC_LEADING_ZEROS) != false) goto L279;
             */
            /* JADX WARN: Code restructure failed: missing block: B:278:0x0444, code lost:
            
                r1 = "Leading zeroes not allowed";
             */
            /* JADX WARN: Code restructure failed: missing block: B:279:0x0447, code lost:
            
                r2 = r2 + 1;
                r20.A04 = r2;
             */
            /* JADX WARN: Code restructure failed: missing block: B:280:0x044b, code lost:
            
                if (r13 != '0') goto L238;
             */
            /* JADX WARN: Code restructure failed: missing block: B:282:0x044f, code lost:
            
                if (r2 < r20.A03) goto L285;
             */
            /* JADX WARN: Code restructure failed: missing block: B:284:0x0455, code lost:
            
                if (A0z() == false) goto L470;
             */
            /* JADX WARN: Code restructure failed: missing block: B:285:0x0457, code lost:
            
                r2 = r20.A01;
                r0 = r20.A04;
                r13 = r2[r0];
             */
            /* JADX WARN: Code restructure failed: missing block: B:286:0x045d, code lost:
            
                if (r13 < '0') goto L471;
             */
            /* JADX WARN: Code restructure failed: missing block: B:287:0x045f, code lost:
            
                if (r13 > '9') goto L472;
             */
            /* JADX WARN: Code restructure failed: missing block: B:288:0x0461, code lost:
            
                r2 = r0 + 1;
                r20.A04 = r2;
             */
            /* JADX WARN: Code restructure failed: missing block: B:289:0x0465, code lost:
            
                if (r13 == '0') goto L473;
             */
            /* JADX WARN: Code restructure failed: missing block: B:291:0x0469, code lost:
            
                r14 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:292:0x046c, code lost:
            
                if (r14 >= r5) goto L489;
             */
            /* JADX WARN: Code restructure failed: missing block: B:293:0x046e, code lost:
            
                r2 = r20.A01;
                r15 = r14 + 1;
                r14 = r2[r14];
             */
            /* JADX WARN: Code restructure failed: missing block: B:294:0x0474, code lost:
            
                if (r14 < '0') goto L490;
             */
            /* JADX WARN: Code restructure failed: missing block: B:295:0x0476, code lost:
            
                if (r14 > '9') goto L491;
             */
            /* JADX WARN: Code restructure failed: missing block: B:296:0x0478, code lost:
            
                r7 = r7 + 1;
                r14 = r15;
             */
            /* JADX WARN: Code restructure failed: missing block: B:298:0x047e, code lost:
            
                if (r14 != '.') goto L307;
             */
            /* JADX WARN: Code restructure failed: missing block: B:299:0x0480, code lost:
            
                r1 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:300:0x0481, code lost:
            
                if (r15 >= r5) goto L496;
             */
            /* JADX WARN: Code restructure failed: missing block: B:301:0x0483, code lost:
            
                r0 = r15 + 1;
                r14 = r2[r15];
             */
            /* JADX WARN: Code restructure failed: missing block: B:302:0x0487, code lost:
            
                if (r14 < '0') goto L497;
             */
            /* JADX WARN: Code restructure failed: missing block: B:303:0x0489, code lost:
            
                if (r14 > '9') goto L498;
             */
            /* JADX WARN: Code restructure failed: missing block: B:304:0x048b, code lost:
            
                r1 = r1 + 1;
                r15 = r0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:305:0x048f, code lost:
            
                if (r1 != 0) goto L308;
             */
            /* JADX WARN: Code restructure failed: missing block: B:306:0x0491, code lost:
            
                A0y(r14, "Decimal point not followed by a digit");
             */
            /* JADX WARN: Code restructure failed: missing block: B:307:0x0498, code lost:
            
                r1 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:308:0x049a, code lost:
            
                r15 = r0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:310:0x049d, code lost:
            
                if (r14 == 'e') goto L313;
             */
            /* JADX WARN: Code restructure failed: missing block: B:312:0x04a1, code lost:
            
                if (r14 != 'E') goto L386;
             */
            /* JADX WARN: Code restructure failed: missing block: B:313:0x04a3, code lost:
            
                if (r15 >= r5) goto L225;
             */
            /* JADX WARN: Code restructure failed: missing block: B:314:0x04a5, code lost:
            
                r17 = r15 + 1;
                r16 = r2[r15];
             */
            /* JADX WARN: Code restructure failed: missing block: B:315:0x04ad, code lost:
            
                if (r16 == '-') goto L326;
             */
            /* JADX WARN: Code restructure failed: missing block: B:317:0x04b1, code lost:
            
                if (r16 == '+') goto L326;
             */
            /* JADX WARN: Code restructure failed: missing block: B:318:0x04b3, code lost:
            
                r15 = r17;
             */
            /* JADX WARN: Code restructure failed: missing block: B:319:0x04b5, code lost:
            
                r0 = r16;
             */
            /* JADX WARN: Code restructure failed: missing block: B:320:0x04b7, code lost:
            
                if (r0 > '9') goto L492;
             */
            /* JADX WARN: Code restructure failed: missing block: B:321:0x04b9, code lost:
            
                if (r0 < '0') goto L493;
             */
            /* JADX WARN: Code restructure failed: missing block: B:322:0x04bb, code lost:
            
                r12 = r12 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:323:0x04bd, code lost:
            
                if (r15 >= r5) goto L494;
             */
            /* JADX WARN: Code restructure failed: missing block: B:324:0x04bf, code lost:
            
                r0 = r15 + 1;
                r16 = r2[r15];
             */
            /* JADX WARN: Code restructure failed: missing block: B:325:0x04c3, code lost:
            
                r15 = r0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:327:0x04c7, code lost:
            
                if (r17 >= r5) goto L225;
             */
            /* JADX WARN: Code restructure failed: missing block: B:328:0x04c9, code lost:
            
                r0 = r17 + 1;
                r16 = r2[r17];
             */
            /* JADX WARN: Code restructure failed: missing block: B:329:0x04ce, code lost:
            
                if (r12 != 0) goto L386;
             */
            /* JADX WARN: Code restructure failed: missing block: B:331:0x04d1, code lost:
            
                r14 = r12;
             */
            /* JADX WARN: Code restructure failed: missing block: B:333:0x04d4, code lost:
            
                if (r13 == 'e') goto L336;
             */
            /* JADX WARN: Code restructure failed: missing block: B:335:0x04d8, code lost:
            
                if (r13 != 'E') goto L390;
             */
            /* JADX WARN: Code restructure failed: missing block: B:337:0x04db, code lost:
            
                if (r14 < r7.length) goto L339;
             */
            /* JADX WARN: Code restructure failed: missing block: B:338:0x04dd, code lost:
            
                r7 = r0.A0D();
                r14 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:339:0x04e2, code lost:
            
                r12 = r14 + 1;
                r7[r14] = r13;
                r14 = r20.A04;
                r0 = r20.A03;
                r13 = "expected a digit for number exponent";
             */
            /* JADX WARN: Code restructure failed: missing block: B:33:0x007a, code lost:
            
                r11 = null;
             */
            /* JADX WARN: Code restructure failed: missing block: B:340:0x04ec, code lost:
            
                if (r14 >= r0) goto L374;
             */
            /* JADX WARN: Code restructure failed: missing block: B:341:0x04ee, code lost:
            
                r1 = r20.A01;
                r20.A04 = r14 + 1;
                r16 = r1[r14];
             */
            /* JADX WARN: Code restructure failed: missing block: B:343:0x04fa, code lost:
            
                if (r16 == '-') goto L346;
             */
            /* JADX WARN: Code restructure failed: missing block: B:345:0x0500, code lost:
            
                if (r16 != '+') goto L353;
             */
            /* JADX WARN: Code restructure failed: missing block: B:347:0x0503, code lost:
            
                if (r12 < r7.length) goto L349;
             */
            /* JADX WARN: Code restructure failed: missing block: B:348:0x0505, code lost:
            
                r7 = r0.A0D();
                r12 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:349:0x050a, code lost:
            
                r14 = r12 + 1;
                r7[r12] = r16;
                r12 = r20.A04;
                r0 = r20.A03;
             */
            /* JADX WARN: Code restructure failed: missing block: B:34:0x007b, code lost:
            
                if (r1 >= 0) goto L36;
             */
            /* JADX WARN: Code restructure failed: missing block: B:350:0x0512, code lost:
            
                if (r12 >= r0) goto L369;
             */
            /* JADX WARN: Code restructure failed: missing block: B:351:0x0514, code lost:
            
                r1 = r20.A01;
                r20.A04 = r12 + 1;
                r16 = r1[r12];
             */
            /* JADX WARN: Code restructure failed: missing block: B:352:0x051c, code lost:
            
                r12 = r14;
             */
            /* JADX WARN: Code restructure failed: missing block: B:353:0x051d, code lost:
            
                r1 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:354:0x051e, code lost:
            
                r0 = r16;
             */
            /* JADX WARN: Code restructure failed: missing block: B:355:0x0520, code lost:
            
                if (r0 > '9') goto L484;
             */
            /* JADX WARN: Code restructure failed: missing block: B:356:0x0522, code lost:
            
                if (r0 < '0') goto L485;
             */
            /* JADX WARN: Code restructure failed: missing block: B:357:0x0524, code lost:
            
                r1 = r1 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:358:0x0527, code lost:
            
                if (r12 < r7.length) goto L360;
             */
            /* JADX WARN: Code restructure failed: missing block: B:359:0x0529, code lost:
            
                r7 = r0.A0D();
                r12 = 0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:35:0x007d, code lost:
            
                close();
             */
            /* JADX WARN: Code restructure failed: missing block: B:360:0x052e, code lost:
            
                r14 = r12 + 1;
                r7[r12] = r16;
             */
            /* JADX WARN: Code restructure failed: missing block: B:361:0x0536, code lost:
            
                if (r20.A04 < r20.A03) goto L487;
             */
            /* JADX WARN: Code restructure failed: missing block: B:363:0x053c, code lost:
            
                if (A0z() != false) goto L488;
             */
            /* JADX WARN: Code restructure failed: missing block: B:364:0x053e, code lost:
            
                r15 = true;
             */
            /* JADX WARN: Code restructure failed: missing block: B:365:0x053f, code lost:
            
                if (r1 != 0) goto L390;
             */
            /* JADX WARN: Code restructure failed: missing block: B:366:0x0541, code lost:
            
                A0y(r16, "Exponent indicator not followed by a digit");
             */
            /* JADX WARN: Code restructure failed: missing block: B:367:0x054a, code lost:
            
                r16 = A01(r20);
                r12 = r14;
             */
            /* JADX WARN: Code restructure failed: missing block: B:368:0x0550, code lost:
            
                r14 = r12;
             */
            /* JADX WARN: Code restructure failed: missing block: B:369:0x0552, code lost:
            
                if (r12 < r0) goto L373;
             */
            /* JADX WARN: Code restructure failed: missing block: B:36:0x0081, code lost:
            
                r4 = r20.A0J;
                r6 = r20.A04;
                r20.A0B = (r4 + r6) - 1;
                r20.A09 = r20.A01;
                r20.A08 = (r6 - r20.A02) - 1;
                r20.A0L = null;
             */
            /* JADX WARN: Code restructure failed: missing block: B:371:0x0558, code lost:
            
                if (A0z() != false) goto L373;
             */
            /* JADX WARN: Code restructure failed: missing block: B:373:0x055b, code lost:
            
                r16 = A01(r20);
             */
            /* JADX WARN: Code restructure failed: missing block: B:374:0x0560, code lost:
            
                if (r14 < r0) goto L378;
             */
            /* JADX WARN: Code restructure failed: missing block: B:376:0x0566, code lost:
            
                if (A0z() != false) goto L378;
             */
            /* JADX WARN: Code restructure failed: missing block: B:378:0x0569, code lost:
            
                r16 = A01(r20);
             */
            /* JADX WARN: Code restructure failed: missing block: B:379:0x056e, code lost:
            
                r13 = "No digit following minus sign";
             */
            /* JADX WARN: Code restructure failed: missing block: B:37:0x009d, code lost:
            
                if (r1 != ']') goto L42;
             */
            /* JADX WARN: Code restructure failed: missing block: B:380:0x0574, code lost:
            
                if (r20.A04 < r20.A03) goto L385;
             */
            /* JADX WARN: Code restructure failed: missing block: B:382:0x057a, code lost:
            
                if (A0z() != false) goto L385;
             */
            /* JADX WARN: Code restructure failed: missing block: B:383:0x057c, code lost:
            
                A0r(r13);
             */
            /* JADX WARN: Code restructure failed: missing block: B:384:0x057f, code lost:
            
                throw null;
             */
            /* JADX WARN: Code restructure failed: missing block: B:385:0x0580, code lost:
            
                r13 = A01(r20);
             */
            /* JADX WARN: Code restructure failed: missing block: B:386:0x0586, code lost:
            
                r3 = r15 - 1;
                r20.A04 = r3;
                r20.A0N.A0B(r2, r13, r3 - r13);
             */
            /* JADX WARN: Code restructure failed: missing block: B:387:0x0590, code lost:
            
                if (r1 >= 1) goto L398;
             */
            /* JADX WARN: Code restructure failed: missing block: B:388:0x0592, code lost:
            
                if (r12 >= 1) goto L398;
             */
            /* JADX WARN: Code restructure failed: missing block: B:389:0x0594, code lost:
            
                r20.A0I = r6;
                r20.A05 = r7;
             */
            /* JADX WARN: Code restructure failed: missing block: B:38:0x009f, code lost:
            
                r3 = r20.A0D;
             */
            /* JADX WARN: Code restructure failed: missing block: B:390:0x0599, code lost:
            
                if (r15 != false) goto L392;
             */
            /* JADX WARN: Code restructure failed: missing block: B:391:0x059b, code lost:
            
                r20.A04--;
             */
            /* JADX WARN: Code restructure failed: missing block: B:392:0x05a0, code lost:
            
                r0.A00 = r14;
             */
            /* JADX WARN: Code restructure failed: missing block: B:393:0x05a4, code lost:
            
                if (r2 >= 1) goto L397;
             */
            /* JADX WARN: Code restructure failed: missing block: B:394:0x05a6, code lost:
            
                if (r1 >= 1) goto L397;
             */
            /* JADX WARN: Code restructure failed: missing block: B:395:0x05a8, code lost:
            
                r20.A0I = r6;
                r20.A05 = r5;
             */
            /* JADX WARN: Code restructure failed: missing block: B:396:0x05ac, code lost:
            
                r20.A06 = 0;
                r11 = kotlin.EnumC05350hH.VALUE_NUMBER_INT;
             */
            /* JADX WARN: Code restructure failed: missing block: B:397:0x05b2, code lost:
            
                r20.A0I = r6;
                r20.A05 = r5;
             */
            /* JADX WARN: Code restructure failed: missing block: B:398:0x05b8, code lost:
            
                r20.A0I = r6;
                r20.A05 = r7;
             */
            /* JADX WARN: Code restructure failed: missing block: B:399:0x05be, code lost:
            
                r20.A04 = r0;
                r11 = A03(r1, true);
             */
            /* JADX WARN: Code restructure failed: missing block: B:39:0x00a3, code lost:
            
                if (((kotlin.AbstractC05360hI) r3).A01 != 1) goto L41;
             */
            /* JADX WARN: Code restructure failed: missing block: B:400:0x05c6, code lost:
            
                r20.A00 = true;
                r11 = kotlin.EnumC05350hH.VALUE_STRING;
             */
            /* JADX WARN: Code restructure failed: missing block: B:401:0x05cc, code lost:
            
                r0 = "expected a valid value (number, String, array, object, 'true', 'false' or 'null')";
                r1 = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:402:0x05d0, code lost:
            
                r0 = "expected a value";
                r1 = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:40:0x00a5, code lost:
            
                r20.A0D = r3.A04;
                r11 = kotlin.EnumC05350hH.END_ARRAY;
             */
            /* JADX WARN: Code restructure failed: missing block: B:41:0x00ad, code lost:
            
                A0x(r1, '}');
             */
            /* JADX WARN: Code restructure failed: missing block: B:424:0x04b5, code lost:
            
                r15 = r0;
             */
            /* JADX WARN: Code restructure failed: missing block: B:42:0x00b2, code lost:
            
                if (r1 != '}') goto L47;
             */
            /* JADX WARN: Code restructure failed: missing block: B:43:0x00b4, code lost:
            
                r3 = r20.A0D;
             */
            /* JADX WARN: Code restructure failed: missing block: B:44:0x00b9, code lost:
            
                if (((kotlin.AbstractC05360hI) r3).A01 != 2) goto L46;
             */
            /* JADX WARN: Code restructure failed: missing block: B:45:0x00bb, code lost:
            
                r20.A0D = r3.A04;
                r11 = kotlin.EnumC05350hH.END_OBJECT;
             */
            /* JADX WARN: Code restructure failed: missing block: B:46:0x00c3, code lost:
            
                A0x(r1, ']');
             */
            /* JADX WARN: Code restructure failed: missing block: B:47:0x00c8, code lost:
            
                r4 = r20.A0D;
                r3 = ((kotlin.AbstractC05360hI) r4).A00 + 1;
                ((kotlin.AbstractC05360hI) r4).A00 = r3;
                r1 = r1;
                r1 = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:48:0x00d2, code lost:
            
                if (((kotlin.AbstractC05360hI) r4).A01 == 0) goto L55;
             */
            /* JADX WARN: Code restructure failed: missing block: B:49:0x00d4, code lost:
            
                if (r3 <= 0) goto L55;
             */
            /* JADX WARN: Code restructure failed: missing block: B:51:0x00d8, code lost:
            
                if (r1 == ',') goto L54;
             */
            /* JADX WARN: Code restructure failed: missing block: B:52:0x00da, code lost:
            
                r0 = kotlin.C003303x.A09("was expecting comma to separate ", r4.A00(), " entries");
                r1 = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:53:0x00e6, code lost:
            
                A0n(r1, r0);
             */
            /* JADX WARN: Code restructure failed: missing block: B:54:0x00eb, code lost:
            
                r1 = A02();
             */
            /* JADX WARN: Code restructure failed: missing block: B:55:0x00ef, code lost:
            
                r19 = kotlin.AnonymousClass000.A1R(((kotlin.AbstractC05360hI) r20.A0D).A01, 2);
                r1 = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:56:0x00f8, code lost:
            
                if (r19 == false) goto L138;
             */
            /* JADX WARN: Code restructure failed: missing block: B:57:0x00fa, code lost:
            
                r14 = 34;
             */
            /* JADX WARN: Code restructure failed: missing block: B:58:0x00fc, code lost:
            
                if (r1 == 34) goto L125;
             */
            /* JADX WARN: Code restructure failed: missing block: B:59:0x00fe, code lost:
            
                r14 = 39;
             */
            /* JADX WARN: Code restructure failed: missing block: B:60:0x0100, code lost:
            
                if (r1 != 39) goto L78;
             */
            /* JADX WARN: Code restructure failed: missing block: B:62:0x0108, code lost:
            
                if (A0H(kotlin.EnumC05380hK.ALLOW_SINGLE_QUOTES) == false) goto L78;
             */
            /* JADX WARN: Code restructure failed: missing block: B:63:0x010a, code lost:
            
                r13 = r20.A04;
                r12 = r13;
                r0 = r20.A04;
                r15 = r20.A03;
             */
            /* JADX WARN: Code restructure failed: missing block: B:64:0x0111, code lost:
            
                if (r13 >= r15) goto L71;
             */
            /* JADX WARN: Code restructure failed: missing block: B:65:0x0113, code lost:
            
                r7 = kotlin.C05260h1.A05;
                r6 = r7.length;
             */
            /* JADX WARN: Code restructure failed: missing block: B:66:0x0116, code lost:
            
                r4 = r20.A01;
                r3 = r4[r13];
             */
            /* JADX WARN: Code restructure failed: missing block: B:67:0x011a, code lost:
            
                if (r3 == '\'') goto L450;
             */
            /* JADX WARN: Code restructure failed: missing block: B:68:0x011c, code lost:
            
                if (r3 >= r6) goto L75;
             */
            /* JADX WARN: Code restructure failed: missing block: B:70:0x0120, code lost:
            
                if (r7[r3] == 0) goto L75;
             */
            /* JADX WARN: Code restructure failed: missing block: B:71:0x0122, code lost:
            
                r20.A04 = r13;
                r1 = A06(r12, r0, r14);
             */
            /* JADX WARN: Code restructure failed: missing block: B:72:0x0128, code lost:
            
                r20.A0D.A02 = r1;
                ((kotlin.AnonymousClass082) r20).A00 = kotlin.EnumC05350hH.FIELD_NAME;
                r1 = A02();
             */
            /* JADX WARN: Code restructure failed: missing block: B:73:0x0136, code lost:
            
                if (r1 == 58) goto L137;
             */
            /* JADX WARN: Code restructure failed: missing block: B:74:0x0138, code lost:
            
                r0 = "was expecting a colon to separate field name and value";
                r1 = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:75:0x013b, code lost:
            
                r0 = (r0 * 33) + r3;
                r13 = r13 + 1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:76:0x0140, code lost:
            
                if (r13 < r15) goto L453;
             */
            /* JADX WARN: Code restructure failed: missing block: B:79:0x0149, code lost:
            
                if (A0H(kotlin.EnumC05380hK.ALLOW_UNQUOTED_FIELD_NAMES) != false) goto L81;
             */
            /* JADX WARN: Code restructure failed: missing block: B:80:0x014b, code lost:
            
                r0 = "was expecting double-quote to start field name";
                r1 = r1;
             */
            /* JADX WARN: Code restructure failed: missing block: B:81:0x014e, code lost:
            
                r4 = kotlin.C05260h1.A06;
                r3 = r4.length;
             */
            /* JADX WARN: Code restructure failed: missing block: B:82:0x0151, code lost:
            
                if (r1 >= r3) goto L122;
             */
            /* JADX WARN: Code restructure failed: missing block: B:84:0x0155, code lost:
            
                if (r4[r1] != 0) goto L124;
             */
            /* JADX WARN: Code restructure failed: missing block: B:86:0x0159, code lost:
            
                if (r1 < 48) goto L89;
             */
            /* JADX WARN: Code restructure failed: missing block: B:88:0x015d, code lost:
            
                if (r1 <= 57) goto L124;
             */
            /* JADX WARN: Code restructure failed: missing block: B:89:0x015f, code lost:
            
                r6 = r20.A04;
                r12 = r20.A04;
                r13 = r20.A03;
             */
            /* JADX WARN: Code restructure failed: missing block: B:90:0x0165, code lost:
            
                if (r6 >= r13) goto L101;
             */
            /* JADX WARN: Code restructure failed: missing block: B:91:0x0167, code lost:
            
                r7 = r20.A01;
                r1 = r7[r6];
             */
            /* JADX WARN: Code restructure failed: missing block: B:92:0x016b, code lost:
            
                if (r1 >= r3) goto L96;
             */
            /* JADX WARN: Code restructure failed: missing block: B:94:0x016f, code lost:
            
                if (r4[r1] == 0) goto L99;
             */
            /* JADX WARN: Code restructure failed: missing block: B:95:0x0171, code lost:
            
                r1 = r20.A04 - 1;
                r20.A04 = r6;
                r1 = r20.A05.A04(r7, r1, r6 - r1, r12);
             */
            /* JADX WARN: Code restructure failed: missing block: B:97:0x0183, code lost:
            
                if (java.lang.Character.isJavaIdentifierPart(r1) != false) goto L99;
             */
            /* JADX WARN: Code restructure failed: missing block: B:98:0x0185, code lost:
            
                r3 = r20.A04 - 1;
                r20.A04 = r6;
                r1 = r20.A05.A04(r20.A01, r3, r6 - r3, r12);
             */
            /* JADX WARN: Code restructure failed: missing block: B:99:0x0194, code lost:
            
                r12 = (r12 * 33) + r1;
                r6 = r6 + 1;
             */
            /* JADX WARN: Removed duplicated region for block: B:403:0x05d4  */
            /* JADX WARN: Removed duplicated region for block: B:433:0x05eb A[SYNTHETIC] */
            /* JADX WARN: Removed duplicated region for block: B:436:0x05e2 A[SYNTHETIC] */
            @Override // kotlin.AnonymousClass082, kotlin.C0OW
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final kotlin.EnumC05350hH A0e() throws java.io.IOException {
                /*
                    Method dump skipped, instructions count: 1588
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Tk.A0e():X.0hH");
            }

            public static char A01(C2Tk c2Tk) {
                char[] cArr = c2Tk.A01;
                int i3 = ((AbstractC004605c) c2Tk).A04;
                ((AbstractC004605c) c2Tk).A04 = i3 + 1;
                return cArr[i3];
            }

            private int A02() throws IOException {
                while (true) {
                    if (super.A04 >= super.A03 && !A0z()) {
                        throw new C0OZ(A0M(), C003303x.A09("Unexpected end-of-input within/between ", this.A0D.A00(), " entries"));
                    }
                    char[] cArr = this.A01;
                    int i3 = super.A04;
                    int i4 = i3 + 1;
                    super.A04 = i4;
                    char c = cArr[i3];
                    if (c > ' ') {
                        if (c != '/') {
                            return c;
                        }
                        A07();
                    } else if (c == ' ') {
                        continue;
                    } else if (c == '\n') {
                        super.A01++;
                        super.A02 = i4;
                    } else if (c == '\r') {
                        A09();
                    } else if (c != '\t') {
                        A0m(c);
                        throw null;
                    }
                }
            }

            private final EnumC05350hH A03(int i3, boolean z) throws IOException {
                String str;
                if (i3 != 73) {
                    A0y(i3, "expected digit (0-9) to follow minus sign, for valid numeric value");
                } else if (super.A04 < super.A03 || A0z()) {
                    i3 = A01(this);
                    if (i3 == 78) {
                        str = z ? "-INF" : "+INF";
                    } else {
                        if (i3 == 110) {
                            str = z ? "-Infinity" : "+Infinity";
                        }
                        A0y(i3, "expected digit (0-9) to follow minus sign, for valid numeric value");
                    }
                    A0A(str, 3);
                    if (A0H(EnumC05380hK.ALLOW_NON_NUMERIC_NUMBERS)) {
                        double d = z ? Double.NEGATIVE_INFINITY : Double.POSITIVE_INFINITY;
                        C2Tm c2Tm = this.A0N;
                        c2Tm.A08 = null;
                        c2Tm.A02 = -1;
                        c2Tm.A01 = 0;
                        c2Tm.A04 = str;
                        c2Tm.A09 = null;
                        if (c2Tm.A06) {
                            C2Tm.A00(c2Tm);
                        }
                        c2Tm.A00 = 0;
                        ((AbstractC004605c) this).A00 = d;
                        this.A06 = 8;
                        return EnumC05350hH.VALUE_NUMBER_FLOAT;
                    }
                    A0q(C003303x.A09("Non-standard token '", str, "': enable JsonParser.Feature.ALLOW_NON_NUMERIC_NUMBERS to allow"));
                } else {
                    A0r(" in a value");
                }
                throw null;
            }

            private String A06(int i3, int i4, int i5) throws IOException {
                char cA0s;
                C2Tm c2Tm = this.A0N;
                c2Tm.A0B(this.A01, i3, super.A04 - i3);
                char[] cArrA0E = c2Tm.A0E();
                int i6 = c2Tm.A00;
                while (true) {
                    int i7 = i6;
                    while (true) {
                        if (super.A04 >= super.A03 && !A0z()) {
                            A0r(C003303x.A04(": was expecting closing '", "' for name", (char) i5));
                            throw null;
                        }
                        char cA01 = A01(this);
                        if (cA01 > '\\') {
                            cA0s = cA01;
                        } else if (cA01 == '\\') {
                            cA0s = A0s();
                        } else {
                            if (cA01 <= i5) {
                                if (cA01 == i5) {
                                    c2Tm.A00 = i7;
                                    char[] cArrA0F = c2Tm.A0F();
                                    int i8 = c2Tm.A02;
                                    if (i8 < 0) {
                                        i8 = 0;
                                    }
                                    return this.A05.A04(cArrA0F, i8, c2Tm.A07(), i4);
                                }
                                if (cA01 < ' ') {
                                    A0o(cA01, "name");
                                }
                            }
                            cA0s = cA01;
                        }
                        i4 = (i4 * 33) + cA01;
                        i6 = i7 + 1;
                        cArrA0E[i7] = cA0s;
                        if (i6 >= cArrA0E.length) {
                            cArrA0E = c2Tm.A0D();
                            i7 = 0;
                        }
                    }
                }
            }

            private void A07() throws IOException {
                char c;
                if (!A0H(EnumC05380hK.ALLOW_COMMENTS)) {
                    A0n(47, "maybe a (non-standard) comment? (not recognized as one since Feature 'ALLOW_COMMENTS' not enabled for parser)");
                } else if (super.A04 < super.A03 || A0z()) {
                    char[] cArr = this.A01;
                    int i3 = super.A04;
                    int i4 = i3 + 1;
                    super.A04 = i4;
                    char c2 = cArr[i3];
                    if (c2 == '/') {
                        while (true) {
                            if (i4 >= super.A03 && !A0z()) {
                                return;
                            }
                            char[] cArr2 = this.A01;
                            int i5 = super.A04;
                            i4 = i5 + 1;
                            super.A04 = i4;
                            c = cArr2[i5];
                            if (c < ' ') {
                                if (c == '\n') {
                                    super.A01++;
                                    super.A02 = i4;
                                    return;
                                } else if (c == '\r') {
                                    A09();
                                    return;
                                } else if (c != '\t') {
                                    break;
                                }
                            }
                        }
                    } else if (c2 == '*') {
                        while (true) {
                            if (super.A04 >= super.A03 && !A0z()) {
                                break;
                            }
                            char[] cArr3 = this.A01;
                            int i6 = super.A04;
                            int i7 = i6 + 1;
                            super.A04 = i7;
                            c = cArr3[i6];
                            if (c <= '*') {
                                if (c == '*') {
                                    if (i7 >= super.A03 && !A0z()) {
                                        break;
                                    }
                                    char[] cArr4 = this.A01;
                                    int i8 = super.A04;
                                    if (cArr4[i8] == '/') {
                                        super.A04 = i8 + 1;
                                        return;
                                    }
                                } else if (c >= ' ') {
                                    continue;
                                } else if (c == '\n') {
                                    super.A01++;
                                    super.A02 = i7;
                                } else if (c == '\r') {
                                    A09();
                                } else if (c != '\t') {
                                    break;
                                }
                            }
                        }
                    } else {
                        A0n(c2, "was expecting either '*' or '/' for a comment");
                    }
                    A0m(c);
                } else {
                    A0r(" in a comment");
                }
                throw null;
            }

            private final void A08() throws IOException {
                int i3 = super.A04;
                int i4 = i3;
                int i5 = super.A03;
                if (i3 < i5) {
                    int[] iArr = C05260h1.A05;
                    int length = iArr.length;
                    while (true) {
                        char[] cArr = this.A01;
                        char c = cArr[i3];
                        if (c >= length || iArr[c] == 0) {
                            i3++;
                            if (i3 >= i5) {
                                break;
                            }
                        } else if (c == '\"') {
                            this.A0N.A0B(cArr, i4, i3 - i4);
                            super.A04 = i3 + 1;
                            return;
                        }
                    }
                }
                C2Tm c2Tm = this.A0N;
                char[] cArr2 = this.A01;
                int i6 = i3 - i4;
                c2Tm.A08 = null;
                c2Tm.A02 = -1;
                c2Tm.A01 = 0;
                c2Tm.A04 = null;
                c2Tm.A09 = null;
                if (c2Tm.A06) {
                    C2Tm.A00(c2Tm);
                } else if (c2Tm.A07 == null) {
                    c2Tm.A07 = C2Tm.A04(c2Tm, i6);
                }
                c2Tm.A03 = 0;
                c2Tm.A00 = 0;
                c2Tm.A04 = null;
                c2Tm.A09 = null;
                char[] cArr3 = c2Tm.A07;
                int length2 = cArr3.length;
                if (length2 >= i6) {
                    System.arraycopy(cArr2, i4, cArr3, 0, i6);
                    c2Tm.A00 += i6;
                } else {
                    if (length2 > 0) {
                        System.arraycopy(cArr2, i4, cArr3, 0, length2);
                        i4 += length2;
                        i6 -= length2;
                    }
                    do {
                        C2Tm.A02(c2Tm, i6);
                        char[] cArr4 = c2Tm.A07;
                        int iMin = Math.min(cArr4.length, i6);
                        System.arraycopy(cArr2, i4, cArr4, 0, iMin);
                        c2Tm.A00 += iMin;
                        i4 += iMin;
                        i6 -= iMin;
                    } while (i6 > 0);
                }
                super.A04 = i3;
                char[] cArrA0E = c2Tm.A0E();
                int i7 = c2Tm.A00;
                while (true) {
                    int i8 = i7;
                    if (super.A04 >= super.A03 && !A0z()) {
                        A0r(": was expecting closing quote for a string value");
                        throw null;
                    }
                    char cA01 = A01(this);
                    if (cA01 <= '\\') {
                        if (cA01 == '\\') {
                            cA01 = A0s();
                        } else if (cA01 <= '\"') {
                            if (cA01 == '\"') {
                                c2Tm.A00 = i7;
                                return;
                            } else if (cA01 < ' ') {
                                A0o(cA01, "string value");
                            }
                        }
                    }
                    if (i7 >= cArrA0E.length) {
                        cArrA0E = c2Tm.A0D();
                        i8 = 0;
                    }
                    i7 = i8 + 1;
                    cArrA0E[i8] = cA01;
                }
            }

            private final void A09() throws IOException {
                if (super.A04 < super.A03 || A0z()) {
                    char[] cArr = this.A01;
                    int i3 = super.A04;
                    if (cArr[i3] == '\n') {
                        super.A04 = i3 + 1;
                    }
                }
                super.A01++;
                super.A02 = super.A04;
            }

            @Override // kotlin.AnonymousClass082, kotlin.C0OW
            public final int A0c() throws IOException {
                EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
                if (enumC05350hH == null) {
                    return 0;
                }
                switch (enumC05350hH.ordinal()) {
                    case 5:
                        return this.A0D.A02.length();
                    case 6:
                    default:
                        return enumC05350hH.asCharArray().length;
                    case 7:
                        if (this.A00) {
                            this.A00 = false;
                            A08();
                            break;
                        }
                        break;
                    case 8:
                    case 9:
                        break;
                }
                return this.A0N.A07();
            }

            @Override // kotlin.AnonymousClass082, kotlin.C0OW
            public final int A0d() throws IOException {
                EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
                if (enumC05350hH != null) {
                    switch (enumC05350hH.ordinal()) {
                        case 7:
                            if (this.A00) {
                                this.A00 = false;
                                A08();
                                break;
                            }
                            break;
                    }
                    int i3 = this.A0N.A02;
                    if (i3 < 0) {
                        return 0;
                    }
                    return i3;
                }
                return 0;
            }

            @Override // kotlin.C0OW
            public final String A0g() throws IOException {
                if (((AnonymousClass082) this).A00 != EnumC05350hH.VALUE_STRING) {
                    return super.A0i(null);
                }
                if (this.A00) {
                    this.A00 = false;
                    A08();
                }
                return this.A0N.A08();
            }

            @Override // kotlin.AnonymousClass082, kotlin.C0OW
            public final String A0h() throws IOException {
                EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
                if (enumC05350hH != EnumC05350hH.VALUE_STRING) {
                    if (enumC05350hH != null) {
                        switch (enumC05350hH.ordinal()) {
                            case 5:
                                return this.A0D.A02;
                            case 6:
                            default:
                                return enumC05350hH.asString();
                            case 7:
                            case 8:
                            case 9:
                                break;
                        }
                    } else {
                        return null;
                    }
                } else if (this.A00) {
                    this.A00 = false;
                    A08();
                }
                return this.A0N.A08();
            }

            @Override // kotlin.AnonymousClass082, kotlin.C0OW
            public final String A0i(String str) throws IOException {
                if (((AnonymousClass082) this).A00 != EnumC05350hH.VALUE_STRING) {
                    return super.A0i(str);
                }
                if (this.A00) {
                    this.A00 = false;
                    A08();
                }
                return this.A0N.A08();
            }

            @Override // kotlin.AnonymousClass082, kotlin.C0OW
            public final byte[] A0j(C05450hU c05450hU) throws IOException {
                int iA0t;
                int iA0t2;
                EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
                if (enumC05350hH != EnumC05350hH.VALUE_STRING && (enumC05350hH != EnumC05350hH.VALUE_EMBEDDED_OBJECT || this.A0L == null)) {
                    A0q(AnonymousClass000.A0U(") not VALUE_STRING or VALUE_EMBEDDED_OBJECT, can not access as binary", AnonymousClass000.A0d(enumC05350hH, "Current token (")));
                    throw null;
                }
                if (!this.A00) {
                    byte[] bArr = this.A0L;
                    if (bArr != null) {
                        return bArr;
                    }
                    C2Mt c2Mt = this.A0E;
                    if (c2Mt == null) {
                        this.A0E = new C2Mt();
                    } else {
                        c2Mt.A01();
                    }
                    C2Mt c2Mt2 = this.A0E;
                    A0p(c05450hU, c2Mt2, A0h());
                    byte[] bArrA05 = c2Mt2.A05();
                    this.A0L = bArrA05;
                    return bArrA05;
                }
                try {
                    C2Mt c2Mt3 = this.A0E;
                    if (c2Mt3 == null) {
                        this.A0E = new C2Mt();
                    } else {
                        c2Mt3.A01();
                    }
                    C2Mt c2Mt4 = this.A0E;
                    while (true) {
                        if (super.A04 >= super.A03) {
                            A0v();
                        }
                        char cA01 = A01(this);
                        if (cA01 > ' ') {
                            int iA0t3 = cA01 <= 127 ? c05450hU.A03[cA01] : -1;
                            if (iA0t3 < 0) {
                                if (cA01 == '\"') {
                                    break;
                                }
                                iA0t3 = A0t(c05450hU, cA01, 0);
                                if (iA0t3 < 0) {
                                }
                            }
                            if (super.A04 >= super.A03) {
                                A0v();
                            }
                            char cA012 = A01(this);
                            if (cA012 > 127 || (iA0t = c05450hU.A03[cA012]) < 0) {
                                iA0t = A0t(c05450hU, cA012, 1);
                            }
                            int i3 = (iA0t3 << 6) | iA0t;
                            if (super.A04 >= super.A03) {
                                A0v();
                            }
                            char[] cArr = this.A01;
                            int i4 = super.A04;
                            int i5 = i4 + 1;
                            super.A04 = i5;
                            char c = cArr[i4];
                            int iA0t4 = c <= 127 ? c05450hU.A03[c] : -1;
                            if (iA0t4 < 0) {
                                if (iA0t4 == -2) {
                                    if (i5 >= super.A03) {
                                        A0v();
                                    }
                                    char cA013 = A01(this);
                                    char c2 = c05450hU.A00;
                                    if (cA013 != c2) {
                                        throw AbstractC004605c.A00(c05450hU, C003303x.A04("expected padding character '", "'", c2), cA013, 3);
                                    }
                                    c2Mt4.A02(i3 >> 4);
                                } else {
                                    if (c == '\"' && !c05450hU.A01) {
                                        c2Mt4.A02(i3 >> 4);
                                        break;
                                    }
                                    iA0t4 = A0t(c05450hU, c, 2);
                                }
                            }
                            int i6 = (i3 << 6) | iA0t4;
                            if (super.A04 >= super.A03) {
                                A0v();
                            }
                            char cA014 = A01(this);
                            if (cA014 <= 127) {
                                iA0t2 = c05450hU.A03[cA014];
                                if (iA0t2 >= 0) {
                                    c2Mt4.A03((i6 << 6) | iA0t2);
                                } else if (iA0t2 == -2) {
                                    c2Mt4.A04(i6 >> 2);
                                }
                            }
                            if (cA014 == '\"' && !c05450hU.A01) {
                                c2Mt4.A04(i6 >> 2);
                                break;
                            }
                            iA0t2 = A0t(c05450hU, cA014, 3);
                            c2Mt4.A03((i6 << 6) | iA0t2);
                        }
                    }
                    byte[] bArrA052 = c2Mt4.A05();
                    this.A0L = bArrA052;
                    this.A00 = false;
                    return bArrA052;
                } catch (IllegalArgumentException e) {
                    StringBuilder sbA0d = AnonymousClass000.A0d(c05450hU, "Failed to decode VALUE_STRING as base64 (");
                    sbA0d.append("): ");
                    throw new C0OZ(A0M(), AnonymousClass000.A0U(e.getMessage(), sbA0d));
                }
            }

            @Override // kotlin.AnonymousClass082, kotlin.C0OW
            public final char[] A0k() throws IOException {
                EnumC05350hH enumC05350hH = ((AnonymousClass082) this).A00;
                if (enumC05350hH == null) {
                    return null;
                }
                switch (enumC05350hH.ordinal()) {
                    case 5:
                        if (!this.A0H) {
                            String str = this.A0D.A02;
                            int length = str.length();
                            char[] cArr = this.A0M;
                            if (cArr == null) {
                                C05250gz c05250gz2 = this.A0O;
                                if (c05250gz2.A00 != null) {
                                    throw AnonymousClass000.A0J("Trying to call same allocXxx() method second time");
                                }
                                C2To c2To = c05250gz2.A02;
                                Integer num = AnonymousClass004.A08;
                                int i3 = length;
                                if (200 > length) {
                                    i3 = 200;
                                }
                                char[][] cArr2 = c2To.A00;
                                cArr = cArr2[3];
                                if (cArr == null || cArr.length < i3) {
                                    cArr = new char[i3];
                                } else {
                                    cArr2[3] = null;
                                }
                                c05250gz2.A00 = cArr;
                            } else {
                                if (cArr.length < length) {
                                    cArr = new char[length];
                                }
                                str.getChars(0, length, cArr, 0);
                                this.A0H = true;
                            }
                            this.A0M = cArr;
                            str.getChars(0, length, cArr, 0);
                            this.A0H = true;
                        }
                        return this.A0M;
                    case 6:
                    default:
                        return enumC05350hH.asCharArray();
                    case 7:
                        if (this.A00) {
                            this.A00 = false;
                            A08();
                            break;
                        }
                        break;
                    case 8:
                    case 9:
                        break;
                }
                return this.A0N.A0F();
            }

            @Override // kotlin.AbstractC004605c
            public final char A0s() throws IOException {
                int i3;
                if (super.A04 < super.A03 || A0z()) {
                    char[] cArr = this.A01;
                    int i4 = super.A04;
                    int i5 = i4 + 1;
                    super.A04 = i5;
                    char c = cArr[i4];
                    if (c != '\"' && c != '/' && c != '\\') {
                        if (c == 'b') {
                            return '\b';
                        }
                        if (c == 'f') {
                            return '\f';
                        }
                        if (c == 'n') {
                            return '\n';
                        }
                        if (c == 'r') {
                            return '\r';
                        }
                        if (c == 't') {
                            return '\t';
                        }
                        if (c == 'u') {
                            int i6 = 0;
                            int i7 = 0;
                            do {
                                if (i5 < super.A03 || A0z()) {
                                    char[] cArr2 = this.A01;
                                    int i8 = super.A04;
                                    i5 = i8 + 1;
                                    super.A04 = i5;
                                    char c2 = cArr2[i8];
                                    if (c2 > 127 || (i3 = C05260h1.A04[c2]) < 0) {
                                        A0n(c2, "expected a hex-digit for character escape sequence");
                                    } else {
                                        i7 = (i7 << 4) | i3;
                                        i6++;
                                    }
                                } else {
                                    A0r(" in character escape sequence");
                                }
                            } while (i6 < 4);
                            return (char) i7;
                        }
                        if (!A0H(EnumC05380hK.ALLOW_BACKSLASH_ESCAPING_ANY_CHARACTER) && (c != '\'' || !A0H(EnumC05380hK.ALLOW_SINGLE_QUOTES))) {
                            A0q(C003303x.A02("Unrecognized character escape ", AnonymousClass082.A04(c)));
                        }
                    }
                    return c;
                }
                A0r(" in character escape sequence");
                throw null;
            }

            @Override // kotlin.AbstractC004605c
            public final void A0w() throws IOException {
                Reader reader2 = this.A03;
                if (reader2 != null) {
                    reader2.close();
                    this.A03 = null;
                }
            }

            @Override // kotlin.AbstractC004605c
            public final boolean A0z() throws IOException {
                long j = this.A0J;
                int i3 = super.A03;
                this.A0J = j + i3;
                super.A02 -= i3;
                Reader reader2 = this.A03;
                if (reader2 != null) {
                    char[] cArr = this.A01;
                    int i4 = reader2.read(cArr, 0, cArr.length);
                    if (i4 > 0) {
                        super.A04 = 0;
                        super.A03 = i4;
                        return true;
                    }
                    A0w();
                    if (i4 == 0) {
                        throw AnonymousClass000.A0E(C003303x.A00(super.A03, "Reader returned 0 characters when trying to read "));
                    }
                }
                return false;
            }

            {
                super(c05250gz, i);
                this.A00 = false;
                this.A03 = reader;
                if (c05250gz.A01 != null) {
                    throw AnonymousClass000.A0J("Trying to call same allocXxx() method second time");
                }
                C2To c2To = c05250gz.A02;
                Integer num = AnonymousClass004.A00;
                char[][] cArr = c2To.A00;
                char[] cArr2 = cArr[0];
                if (cArr2 == null || cArr2.length < 2000) {
                    cArr2 = new char[2000];
                } else {
                    cArr[0] = null;
                }
                c05250gz.A01 = cArr2;
                this.A01 = cArr2;
                this.A02 = abstractC05340hG;
                this.A05 = c1zEA03;
                this.A04 = c1zEA03.A08;
            }

            private final void A0A(String str, int i3) throws IOException {
                char c;
                int length = str.length();
                while (true) {
                    if ((super.A04 >= super.A03 && !A0z()) || this.A01[super.A04] != str.charAt(i3)) {
                        break;
                    }
                    int i4 = super.A04 + 1;
                    super.A04 = i4;
                    i3++;
                    if (i3 >= length) {
                        if ((i4 >= super.A03 && !A0z()) || (c = this.A01[super.A04]) < '0' || c == ']' || c == '}' || !Character.isJavaIdentifierPart(c)) {
                            return;
                        }
                    }
                }
                StringBuilder sbA0f = AnonymousClass000.A0f(str.substring(0, i3));
                while (true) {
                    if (super.A04 >= super.A03 && !A0z()) {
                        break;
                    }
                    char c2 = this.A01[super.A04];
                    if (!Character.isJavaIdentifierPart(c2)) {
                        break;
                    }
                    super.A04++;
                    sbA0f.append(c2);
                }
                A0q(C003303x.A09("Unrecognized token '", sbA0f.toString(), "': was expecting "));
                throw null;
            }

            @Override // kotlin.C0OW
            public final AbstractC05340hG A0f() {
                return this.A02;
            }

            @Override // kotlin.AbstractC004605c
            public final void A0u() throws IOException {
                super.A0u();
                char[] cArr = this.A01;
                if (cArr != null) {
                    this.A01 = null;
                    C05250gz c05250gz2 = this.A0O;
                    if (cArr != c05250gz2.A01) {
                        throw AnonymousClass000.A0H("Trying to release buffer not owned by the context");
                    }
                    c05250gz2.A01 = null;
                    c05250gz2.A02.A00(AnonymousClass004.A00, cArr);
                }
            }

            @Override // kotlin.AbstractC004605c, kotlin.AnonymousClass082, kotlin.C0OW, java.io.Closeable, java.lang.AutoCloseable
            public final void close() throws IOException {
                C1zE c1zE2;
                super.close();
                C1zE c1zE3 = this.A05;
                if (!c1zE3.A05 || (c1zE2 = c1zE3.A04) == null) {
                    return;
                }
                int i3 = c1zE3.A02;
                if (i3 > 12000 || c1zE3.A01 > 63) {
                    synchronized (c1zE2) {
                        C1zE.A02(c1zE2);
                        c1zE2.A05 = false;
                    }
                } else if (i3 > c1zE2.A02) {
                    synchronized (c1zE2) {
                        c1zE2.A07 = c1zE3.A07;
                        c1zE2.A06 = c1zE3.A06;
                        c1zE2.A02 = c1zE3.A02;
                        c1zE2.A03 = c1zE3.A03;
                        c1zE2.A00 = c1zE3.A00;
                        c1zE2.A01 = c1zE3.A01;
                        c1zE2.A05 = false;
                    }
                }
                c1zE3.A05 = false;
            }
        };
    }

    public static final C2To A02() {
        C2To c2To;
        ThreadLocal<SoftReference<C2To>> threadLocal = A06;
        SoftReference<C2To> softReference = threadLocal.get();
        if (softReference != null && (c2To = softReference.get()) != null) {
            return c2To;
        }
        C2To c2To2 = new C2To();
        threadLocal.set(new SoftReference<>(c2To2));
        return c2To2;
    }

    public Object readResolve() {
        return new C0Oc(this);
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0gj] */
    public C0Oc(C0Oc c0Oc) {
        this.A01 = C1zE.A01();
        System.currentTimeMillis();
        this.A00 = new Object() { // from class: X.0gj
            public final AtomicReference<C05120gl> A00;

            {
                final int[] iArr = new int[64];
                final AbstractC12372iI[] abstractC12372iIArr = new AbstractC12372iI[64];
                this.A00 = new AtomicReference<>(new Object(iArr, abstractC12372iIArr) { // from class: X.0gl
                    public final int[] A00;
                    public final AbstractC12372iI[] A01;

                    {
                        this.A00 = iArr;
                        this.A01 = abstractC12372iIArr;
                    }
                });
            }
        };
        this._factoryFeatures = A03;
        this._parserFeatures = A05;
        this._generatorFeatures = A04;
        this._rootValueSeparator = A02;
        this._objectCodec = null;
        this._factoryFeatures = c0Oc._factoryFeatures;
        this._parserFeatures = c0Oc._parserFeatures;
        this._generatorFeatures = c0Oc._generatorFeatures;
        this._characterEscapes = null;
        this._inputDecorator = null;
        this._outputDecorator = null;
        this._rootValueSeparator = c0Oc._rootValueSeparator;
    }

    public static final C05250gz A01(Object obj) {
        return new C05250gz(A02(), obj);
    }

    public final AbstractC05340hG A03() {
        return this._objectCodec;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0gj] */
    public C0Oc(AbstractC05340hG abstractC05340hG) {
        this.A01 = C1zE.A01();
        System.currentTimeMillis();
        this.A00 = new Object() { // from class: X.0gj
            public final AtomicReference<C05120gl> A00;

            {
                final int[] iArr = new int[64];
                final AbstractC12372iI[] abstractC12372iIArr = new AbstractC12372iI[64];
                this.A00 = new AtomicReference<>(new Object(iArr, abstractC12372iIArr) { // from class: X.0gl
                    public final int[] A00;
                    public final AbstractC12372iI[] A01;

                    {
                        this.A00 = iArr;
                        this.A01 = abstractC12372iIArr;
                    }
                });
            }
        };
        this._factoryFeatures = A03;
        this._parserFeatures = A05;
        this._generatorFeatures = A04;
        this._rootValueSeparator = A02;
        this._objectCodec = abstractC05340hG;
    }

    public C0Oc() {
        this((AbstractC05340hG) null);
    }
}
