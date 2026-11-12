package X;

import android.graphics.Color;
import android.text.TextUtils;
import com.google.common.base.Ascii;
import java.util.HashMap;
import java.util.Map;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* renamed from: X.0dC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC10490dC {
    public static final Map<String, Integer> A00;
    public static final Pattern A03 = Pattern.compile("^rgb\\((\\d{1,3}),(\\d{1,3}),(\\d{1,3})\\)$");
    public static final Pattern A02 = Pattern.compile("^rgba\\((\\d{1,3}),(\\d{1,3}),(\\d{1,3}),(\\d{1,3})\\)$");
    public static final Pattern A01 = Pattern.compile("^rgba\\((\\d{1,3}),(\\d{1,3}),(\\d{1,3}),(\\d*\\.?\\d*?)\\)$");

    static {
        HashMap mapA0w = AnonymousClass000.A0w();
        A00 = mapA0w;
        mapA0w.put("aliceblue", -984833);
        mapA0w.put("antiquewhite", -332841);
        mapA0w.put("aqua", -16711681);
        mapA0w.put("aquamarine", -8388652);
        mapA0w.put("azure", -983041);
        mapA0w.put("beige", -657956);
        mapA0w.put("bisque", -6972);
        mapA0w.put("black", -16777216);
        mapA0w.put("blanchedalmond", -5171);
        mapA0w.put("blue", -16776961);
        mapA0w.put("blueviolet", -7722014);
        mapA0w.put("brown", -5952982);
        mapA0w.put("burlywood", -2180985);
        mapA0w.put("cadetblue", -10510688);
        mapA0w.put("chartreuse", -8388864);
        mapA0w.put("chocolate", -2987746);
        mapA0w.put("coral", -32944);
        mapA0w.put("cornflowerblue", -10185235);
        mapA0w.put("cornsilk", -1828);
        mapA0w.put("crimson", -2354116);
        mapA0w.put("cyan", -16711681);
        mapA0w.put("darkblue", -16777077);
        mapA0w.put("darkcyan", -16741493);
        mapA0w.put("darkgoldenrod", -4684277);
        mapA0w.put("darkgray", -5658199);
        mapA0w.put("darkgreen", -16751616);
        mapA0w.put("darkgrey", -5658199);
        mapA0w.put("darkkhaki", -4343957);
        mapA0w.put("darkmagenta", -7667573);
        mapA0w.put("darkolivegreen", -11179217);
        mapA0w.put("darkorange", -29696);
        mapA0w.put("darkorchid", -6737204);
        mapA0w.put("darkred", -7667712);
        mapA0w.put("darksalmon", -1468806);
        mapA0w.put("darkseagreen", -7357297);
        mapA0w.put("darkslateblue", -12042869);
        mapA0w.put("darkslategray", -13676721);
        mapA0w.put("darkslategrey", -13676721);
        mapA0w.put("darkturquoise", -16724271);
        mapA0w.put("darkviolet", -7077677);
        mapA0w.put("deeppink", -60269);
        mapA0w.put("deepskyblue", -16728065);
        mapA0w.put("dimgray", -9868951);
        mapA0w.put("dimgrey", -9868951);
        mapA0w.put("dodgerblue", -14774017);
        mapA0w.put("firebrick", -5103070);
        mapA0w.put("floralwhite", -1296);
        mapA0w.put("forestgreen", -14513374);
        mapA0w.put("fuchsia", -65281);
        mapA0w.put("gainsboro", -2302756);
        mapA0w.put("ghostwhite", -460545);
        mapA0w.put("gold", -10496);
        mapA0w.put("goldenrod", -2448096);
        mapA0w.put("gray", -8355712);
        mapA0w.put("green", -16744448);
        mapA0w.put("greenyellow", -5374161);
        mapA0w.put("grey", -8355712);
        mapA0w.put("honeydew", -983056);
        mapA0w.put("hotpink", -38476);
        mapA0w.put("indianred", -3318692);
        mapA0w.put("indigo", -11861886);
        mapA0w.put("ivory", -16);
        mapA0w.put("khaki", -989556);
        mapA0w.put("lavender", -1644806);
        mapA0w.put("lavenderblush", -3851);
        mapA0w.put("lawngreen", -8586240);
        mapA0w.put("lemonchiffon", -1331);
        mapA0w.put("lightblue", -5383962);
        mapA0w.put("lightcoral", -1015680);
        mapA0w.put("lightcyan", -2031617);
        mapA0w.put("lightgoldenrodyellow", -329006);
        mapA0w.put("lightgray", -2894893);
        mapA0w.put("lightgreen", -7278960);
        mapA0w.put("lightgrey", -2894893);
        mapA0w.put("lightpink", -18751);
        mapA0w.put("lightsalmon", -24454);
        mapA0w.put("lightseagreen", -14634326);
        mapA0w.put("lightskyblue", -7876870);
        mapA0w.put("lightslategray", -8943463);
        mapA0w.put("lightslategrey", -8943463);
        mapA0w.put("lightsteelblue", -5192482);
        mapA0w.put("lightyellow", -32);
        mapA0w.put("lime", -16711936);
        mapA0w.put("limegreen", -13447886);
        mapA0w.put("linen", -331546);
        mapA0w.put("magenta", -65281);
        mapA0w.put("maroon", -8388608);
        mapA0w.put("mediumaquamarine", -10039894);
        mapA0w.put("mediumblue", -16777011);
        mapA0w.put("mediumorchid", -4565549);
        mapA0w.put("mediumpurple", -7114533);
        mapA0w.put("mediumseagreen", -12799119);
        mapA0w.put("mediumslateblue", -8689426);
        mapA0w.put("mediumspringgreen", -16713062);
        mapA0w.put("mediumturquoise", -12004916);
        mapA0w.put("mediumvioletred", -3730043);
        mapA0w.put("midnightblue", -15132304);
        mapA0w.put("mintcream", -655366);
        mapA0w.put("mistyrose", -6943);
        mapA0w.put("moccasin", -6987);
        mapA0w.put("navajowhite", -8531);
        mapA0w.put("navy", -16777088);
        mapA0w.put("oldlace", -133658);
        mapA0w.put("olive", -8355840);
        mapA0w.put("olivedrab", -9728477);
        mapA0w.put("orange", -23296);
        mapA0w.put("orangered", -47872);
        mapA0w.put("orchid", -2461482);
        mapA0w.put("palegoldenrod", -1120086);
        mapA0w.put("palegreen", -6751336);
        mapA0w.put("paleturquoise", -5247250);
        mapA0w.put("palevioletred", -2396013);
        mapA0w.put("papayawhip", -4139);
        mapA0w.put("peachpuff", -9543);
        mapA0w.put("peru", -3308225);
        mapA0w.put("pink", -16181);
        mapA0w.put("plum", -2252579);
        mapA0w.put("powderblue", -5185306);
        mapA0w.put("purple", -8388480);
        mapA0w.put("rebeccapurple", -10079335);
        mapA0w.put("red", -65536);
        mapA0w.put("rosybrown", -4419697);
        mapA0w.put("royalblue", -12490271);
        mapA0w.put("saddlebrown", -7650029);
        mapA0w.put("salmon", -360334);
        mapA0w.put("sandybrown", -744352);
        mapA0w.put("seagreen", -13726889);
        mapA0w.put("seashell", -2578);
        mapA0w.put("sienna", -6270419);
        mapA0w.put("silver", -4144960);
        mapA0w.put("skyblue", -7876885);
        mapA0w.put("slateblue", -9807155);
        mapA0w.put("slategray", -9404272);
        mapA0w.put("slategrey", -9404272);
        mapA0w.put("snow", -1286);
        mapA0w.put("springgreen", -16711809);
        mapA0w.put("steelblue", -12156236);
        mapA0w.put("tan", -2968436);
        mapA0w.put("teal", -16744320);
        mapA0w.put("thistle", -2572328);
        mapA0w.put("tomato", -40121);
        mapA0w.put("transparent", 0);
        mapA0w.put("turquoise", -12525360);
        mapA0w.put("violet", -1146130);
        mapA0w.put("wheat", -663885);
        mapA0w.put("white", -1);
        mapA0w.put("whitesmoke", -657931);
        mapA0w.put("yellow", -256);
        mapA0w.put("yellowgreen", -6632142);
    }

    public static int A00(String str, boolean z) {
        int i;
        C0PR.A03(!TextUtils.isEmpty(str));
        String strReplace = str.replace(" ", "");
        if (strReplace.charAt(0) == '#') {
            int i2 = (int) Long.parseLong(strReplace.substring(1), 16);
            int length = strReplace.length();
            if (length == 7) {
                i = -16777216;
            } else {
                if (length != 9) {
                    throw AnonymousClass000.A0U();
                }
                i = (i2 & 255) << 24;
                i2 >>>= 8;
            }
            return i | i2;
        }
        if (strReplace.startsWith("rgba")) {
            Matcher matcher = (z ? A01 : A02).matcher(strReplace);
            if (matcher.matches()) {
                String strA0n = AnonymousClass001.A0n(matcher, 4);
                return Color.argb(z ? (int) (Float.parseFloat(strA0n) * 255.0f) : Integer.parseInt(strA0n, 10), Integer.parseInt(AnonymousClass001.A0n(matcher, 1), 10), Integer.parseInt(AnonymousClass001.A0n(matcher, 2), 10), Integer.parseInt(AnonymousClass001.A0n(matcher, 3), 10));
            }
        } else if (strReplace.startsWith("rgb")) {
            Matcher matcher2 = A03.matcher(strReplace);
            if (matcher2.matches()) {
                return Color.rgb(Integer.parseInt(AnonymousClass001.A0n(matcher2, 1), 10), Integer.parseInt(AnonymousClass001.A0n(matcher2, 2), 10), Integer.parseInt(AnonymousClass001.A0n(matcher2, 3), 10));
            }
        } else {
            Number numberA0X = AnonymousClass001.A0X(Ascii.toLowerCase(strReplace), A00);
            if (numberA0X != null) {
                return numberA0X.intValue();
            }
        }
        throw AnonymousClass000.A0U();
    }
}
