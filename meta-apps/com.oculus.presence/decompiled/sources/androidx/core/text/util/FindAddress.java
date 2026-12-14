package androidx.core.text.util;

import X.AnonymousClass003;
import java.util.Locale;
import java.util.regex.MatchResult;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public class FindAddress {
    public static final String HOUSE_COMPONENT = "(?:one|[0-9]+([a-z](?=[^a-z]|$)|st|nd|rd|th)?)";
    public static final String HOUSE_END = "(?=[,\"'\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000\n\u000b\f\r\u0085\u2028\u2029]|$)";
    public static final String HOUSE_POST_DELIM = ",\"'\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000\n\u000b\f\r\u0085\u2028\u2029";
    public static final String HOUSE_PRE_DELIM = ":,\"'\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000\n\u000b\f\r\u0085\u2028\u2029";
    public static final int MAX_ADDRESS_LINES = 5;
    public static final int MAX_ADDRESS_WORDS = 14;
    public static final int MAX_LOCATION_NAME_DISTANCE = 5;
    public static final int MIN_ADDRESS_WORDS = 4;
    public static final String NL = "\n\u000b\f\r\u0085\u2028\u2029";
    public static final String SP = "\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000";
    public static final String WORD_DELIM = ",*•\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000\n\u000b\f\r\u0085\u2028\u2029";
    public static final String WORD_END = "(?=[,*•\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000\n\u000b\f\r\u0085\u2028\u2029]|$)";
    public static final String WS = "\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000\n\u000b\f\r\u0085\u2028\u2029";
    public static final int kMaxAddressNameWordLength = 25;
    public static final Pattern sHouseNumberRe;
    public static final Pattern sLocationNameRe;
    public static final Pattern sStateRe;
    public static final ZipRange[] sStateZipCodeRanges;
    public static final Pattern sSuffixedNumberRe;
    public static final Pattern sWordRe;
    public static final Pattern sZipCodeRe;

    public static boolean checkHouseNumber(String str) {
        int i = 0;
        for (int i2 = 0; i2 < str.length(); i2++) {
            if (Character.isDigit(str.charAt(i2))) {
                i++;
            }
        }
        if (i > 5) {
            return false;
        }
        Matcher matcher = sSuffixedNumberRe.matcher(str);
        if (!matcher.find()) {
            return true;
        }
        int parseInt = Integer.parseInt(matcher.group(1));
        if (parseInt == 0) {
            return false;
        }
        String lowerCase = matcher.group(2).toLowerCase(Locale.getDefault());
        int i3 = parseInt % 10;
        String str2 = "th";
        if (i3 != 1) {
            if (i3 != 2) {
                if (i3 == 3 && parseInt % 100 != 13) {
                    str2 = "rd";
                }
            } else if (parseInt % 100 != 12) {
                str2 = "nd";
            }
        } else if (parseInt % 100 != 11) {
            str2 = "st";
        }
        return lowerCase.equals(str2);
    }

    public static boolean isValidZipCode(String str, MatchResult matchResult) {
        if (matchResult == null) {
            return false;
        }
        int groupCount = matchResult.groupCount();
        while (groupCount > 0) {
            String group = matchResult.group(groupCount);
            groupCount--;
            if (group != null) {
                break;
            }
        }
        return AnonymousClass003.A0x(str, sZipCodeRe) && sStateZipCodeRanges[groupCount].matches(str);
    }

    public static MatchResult matchHouseNumber(String str, int i) {
        if (i <= 0 || HOUSE_PRE_DELIM.indexOf(str.charAt(i - 1)) != -1) {
            Matcher region = sHouseNumberRe.matcher(str).region(i, str.length());
            if (region.lookingAt()) {
                MatchResult matchResult = region.toMatchResult();
                if (checkHouseNumber(matchResult.group(0))) {
                    return matchResult;
                }
            }
        }
        return null;
    }

    public static MatchResult matchState(String str, int i) {
        if (i <= 0 || WORD_DELIM.indexOf(str.charAt(i - 1)) != -1) {
            Matcher region = sStateRe.matcher(str).region(i, str.length());
            if (region.lookingAt()) {
                return region.toMatchResult();
            }
        }
        return null;
    }

    public class ZipRange {
        public int mException1;
        public int mException2;
        public int mHigh;
        public int mLow;

        public boolean matches(String str) {
            int parseInt = Integer.parseInt(str.substring(0, 2));
            return (this.mLow <= parseInt && parseInt <= this.mHigh) || parseInt == this.mException1 || parseInt == this.mException2;
        }

        public ZipRange(int i, int i2, int i3, int i4) {
            this.mLow = i;
            this.mHigh = i2;
            this.mException1 = i3;
            this.mException2 = i4;
        }
    }

    static {
        ZipRange[] zipRangeArr = new ZipRange[59];
        System.arraycopy(new ZipRange[]{new ZipRange(99, 99, -1, -1), AnonymousClass003.A0E(35, 36), AnonymousClass003.A0E(71, 72), new ZipRange(96, 96, -1, -1), AnonymousClass003.A0E(85, 86), AnonymousClass003.A0E(90, 96), AnonymousClass003.A0E(80, 81), new ZipRange(6, 6, -1, -1), new ZipRange(20, 20, -1, -1), new ZipRange(19, 19, -1, -1), AnonymousClass003.A0E(32, 34), new ZipRange(96, 96, -1, -1), AnonymousClass003.A0E(30, 31), new ZipRange(96, 96, -1, -1), new ZipRange(96, 96, -1, -1), AnonymousClass003.A0E(50, 52), new ZipRange(83, 83, -1, -1), AnonymousClass003.A0E(60, 62), AnonymousClass003.A0E(46, 47), new ZipRange(66, 67, 73, -1), AnonymousClass003.A0E(40, 42), AnonymousClass003.A0E(70, 71), AnonymousClass003.A0E(1, 2), AnonymousClass003.A0E(20, 21), AnonymousClass003.A0E(3, 4), new ZipRange(96, 96, -1, -1), AnonymousClass003.A0E(48, 49)}, 0, zipRangeArr, 0, 27);
        System.arraycopy(new ZipRange[]{AnonymousClass003.A0E(55, 56), AnonymousClass003.A0E(63, 65), new ZipRange(96, 96, -1, -1), AnonymousClass003.A0E(38, 39), AnonymousClass003.A0E(55, 56), AnonymousClass003.A0E(27, 28), new ZipRange(58, 58, -1, -1), AnonymousClass003.A0E(68, 69), AnonymousClass003.A0E(3, 4), AnonymousClass003.A0E(7, 8), new ZipRange(87, 88, 86, -1), new ZipRange(88, 89, 96, -1), new ZipRange(10, 14, 0, 6), AnonymousClass003.A0E(43, 45), AnonymousClass003.A0E(73, 74), new ZipRange(97, 97, -1, -1), AnonymousClass003.A0E(15, 19), new ZipRange(6, 6, 0, 9), new ZipRange(96, 96, -1, -1), new ZipRange(2, 2, -1, -1), new ZipRange(29, 29, -1, -1), new ZipRange(57, 57, -1, -1), AnonymousClass003.A0E(37, 38), new ZipRange(75, 79, 87, 88), new ZipRange(84, 84, -1, -1), new ZipRange(22, 24, 20, -1), AnonymousClass003.A0E(6, 9)}, 0, zipRangeArr, 27, 27);
        System.arraycopy(new ZipRange[]{new ZipRange(5, 5, -1, -1), AnonymousClass003.A0E(98, 99), AnonymousClass003.A0E(53, 54), AnonymousClass003.A0E(24, 26), AnonymousClass003.A0E(82, 83)}, 0, zipRangeArr, 54, 5);
        sStateZipCodeRanges = zipRangeArr;
        sWordRe = Pattern.compile("[^,*•\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000\n\u000b\f\r\u0085\u2028\u2029]+(?=[,*•\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000\n\u000b\f\r\u0085\u2028\u2029]|$)", 2);
        sHouseNumberRe = Pattern.compile("(?:one|[0-9]+([a-z](?=[^a-z]|$)|st|nd|rd|th)?)(?:-(?:one|[0-9]+([a-z](?=[^a-z]|$)|st|nd|rd|th)?))*(?=[,\"'\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000\n\u000b\f\r\u0085\u2028\u2029]|$)", 2);
        sStateRe = Pattern.compile("(?:(ak|alaska)|(al|alabama)|(ar|arkansas)|(as|american[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+samoa)|(az|arizona)|(ca|california)|(co|colorado)|(ct|connecticut)|(dc|district[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+of[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+columbia)|(de|delaware)|(fl|florida)|(fm|federated[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+states[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+of[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+micronesia)|(ga|georgia)|(gu|guam)|(hi|hawaii)|(ia|iowa)|(id|idaho)|(il|illinois)|(in|indiana)|(ks|kansas)|(ky|kentucky)|(la|louisiana)|(ma|massachusetts)|(md|maryland)|(me|maine)|(mh|marshall[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+islands)|(mi|michigan)|(mn|minnesota)|(mo|missouri)|(mp|northern[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+mariana[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+islands)|(ms|mississippi)|(mt|montana)|(nc|north[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+carolina)|(nd|north[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+dakota)|(ne|nebraska)|(nh|new[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+hampshire)|(nj|new[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+jersey)|(nm|new[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+mexico)|(nv|nevada)|(ny|new[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+york)|(oh|ohio)|(ok|oklahoma)|(or|oregon)|(pa|pennsylvania)|(pr|puerto[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+rico)|(pw|palau)|(ri|rhode[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+island)|(sc|south[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+carolina)|(sd|south[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+dakota)|(tn|tennessee)|(tx|texas)|(ut|utah)|(va|virginia)|(vi|virgin[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+islands)|(vt|vermont)|(wa|washington)|(wi|wisconsin)|(wv|west[\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000]+virginia)|(wy|wyoming))(?=[,*•\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000\n\u000b\f\r\u0085\u2028\u2029]|$)", 2);
        sLocationNameRe = Pattern.compile("(?:alley|annex|arcade|ave[.]?|avenue|alameda|bayou|beach|bend|bluffs?|bottom|boulevard|branch|bridge|brooks?|burgs?|bypass|broadway|camino|camp|canyon|cape|causeway|centers?|circles?|cliffs?|club|common|corners?|course|courts?|coves?|creek|crescent|crest|crossing|crossroad|curve|circulo|dale|dam|divide|drives?|estates?|expressway|extensions?|falls?|ferry|fields?|flats?|fords?|forest|forges?|forks?|fort|freeway|gardens?|gateway|glens?|greens?|groves?|harbors?|haven|heights|highway|hills?|hollow|inlet|islands?|isle|junctions?|keys?|knolls?|lakes?|land|landing|lane|lights?|loaf|locks?|lodge|loop|mall|manors?|meadows?|mews|mills?|mission|motorway|mount|mountains?|neck|orchard|oval|overpass|parks?|parkways?|pass|passage|path|pike|pines?|plains?|plaza|points?|ports?|prairie|privada|radial|ramp|ranch|rapids?|rd[.]?|rest|ridges?|river|roads?|route|row|rue|run|shoals?|shores?|skyway|springs?|spurs?|squares?|station|stravenue|stream|st[.]?|streets?|summit|speedway|terrace|throughway|trace|track|trafficway|trail|tunnel|turnpike|underpass|unions?|valleys?|viaduct|views?|villages?|ville|vista|walks?|wall|ways?|wells?|xing|xrd)(?=[,*•\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000\n\u000b\f\r\u0085\u2028\u2029]|$)", 2);
        sSuffixedNumberRe = Pattern.compile("([0-9]+)(st|nd|rd|th)", 2);
        sZipCodeRe = Pattern.compile("(?:[0-9]{5}(?:-[0-9]{4})?)(?=[,*•\t  \u1680\u2000\u2001\u2002\u2003\u2004\u2005\u2006 \u2008\u2009\u200a \u205f\u3000\n\u000b\f\r\u0085\u2028\u2029]|$)", 2);
    }

    public static String findAddress(String str) {
        Matcher matcher = sHouseNumberRe.matcher(str);
        int i = 0;
        while (matcher.find(i)) {
            if (checkHouseNumber(matcher.group(0))) {
                int start = matcher.start();
                int attemptMatch = attemptMatch(str, matcher);
                if (attemptMatch > 0) {
                    return str.substring(start, attemptMatch);
                }
                i = -attemptMatch;
            } else {
                i = matcher.end();
            }
        }
        return null;
    }

    public static boolean isValidLocationName(String str) {
        return AnonymousClass003.A0x(str, sLocationNameRe);
    }

    /* JADX WARN: Code restructure failed: missing block: B:66:0x0085, code lost:
    
        if (r4 > 4) goto L40;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int attemptMatch(java.lang.String r15, java.util.regex.MatchResult r16) {
        /*
            int r13 = r16.end()
            java.util.regex.Pattern r10 = androidx.core.text.util.FindAddress.sWordRe
            r11 = r15
            java.util.regex.Matcher r9 = r10.matcher(r15)
            r8 = -1
            r7 = 0
            r6 = 1
            java.lang.String r2 = ""
            r5 = 1
            r4 = 1
            r16 = 1
            r15 = 0
            r3 = -1
            r0 = -1
        L17:
            int r12 = r11.length()
            if (r13 >= r12) goto L7c
            boolean r1 = r9.find(r13)
            if (r1 != 0) goto L26
            r13 = r12
        L24:
            int r0 = -r13
        L25:
            return r0
        L26:
            int r12 = r9.end()
            int r1 = r9.start()
            int r12 = r12 - r1
            r1 = 25
            if (r12 <= r1) goto L38
            int r13 = r9.end()
            goto L24
        L38:
            int r1 = r9.start()
            if (r13 >= r1) goto L50
            int r14 = r13 + 1
            char r12 = r11.charAt(r13)
            java.lang.String r1 = "\n\u000b\f\r\u0085\u2028\u2029"
            int r1 = r1.indexOf(r12)
            if (r1 == r8) goto L4e
            int r5 = r5 + 1
        L4e:
            r13 = r14
            goto L38
        L50:
            r14 = 5
            if (r5 > r14) goto L7c
            int r4 = r4 + 1
            r1 = 14
            if (r4 > r1) goto L7c
            java.util.regex.MatchResult r1 = matchHouseNumber(r11, r13)
            if (r1 == 0) goto L64
            if (r16 == 0) goto Lca
            if (r5 <= r6) goto Lca
            goto L24
        L64:
            java.lang.String r12 = r9.group(r7)
            java.util.regex.Pattern r1 = androidx.core.text.util.FindAddress.sLocationNameRe
            boolean r1 = X.AnonymousClass003.A0x(r12, r1)
            if (r1 == 0) goto L74
            r16 = 0
            r15 = 1
            goto Lcd
        L74:
            if (r4 != r14) goto L82
            if (r15 != 0) goto L87
            int r13 = r9.end()
        L7c:
            if (r0 > 0) goto L25
            if (r3 <= 0) goto L24
            r13 = r3
            goto L24
        L82:
            if (r15 == 0) goto Lc7
            r1 = 4
            if (r4 <= r1) goto Lc7
        L87:
            java.util.regex.MatchResult r12 = matchState(r11, r13)
            if (r12 == 0) goto Lc7
            java.lang.String r1 = "et"
            boolean r1 = r2.equals(r1)
            if (r1 == 0) goto La6
            java.lang.String r2 = r12.group(r7)
            java.lang.String r1 = "al"
            boolean r1 = r2.equals(r1)
            if (r1 == 0) goto La6
            int r13 = r12.end()
            goto L7c
        La6:
            java.util.regex.Matcher r2 = r10.matcher(r11)
            int r1 = r12.end()
            boolean r1 = r2.find(r1)
            if (r1 == 0) goto Lc3
            java.lang.String r1 = r2.group(r7)
            boolean r1 = isValidZipCode(r1, r12)
            if (r1 == 0) goto Lc7
            int r0 = r2.end()
            return r0
        Lc3:
            int r0 = r12.end()
        Lc7:
            r16 = 0
            goto Lcd
        Lca:
            if (r3 != r8) goto Lcd
            r3 = r13
        Lcd:
            java.lang.String r2 = r9.group(r7)
            int r13 = r9.end()
            goto L17
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.text.util.FindAddress.attemptMatch(java.lang.String, java.util.regex.MatchResult):int");
    }

    public static boolean isValidZipCode(String str) {
        return AnonymousClass003.A0x(str, sZipCodeRe);
    }

    public static boolean isValidZipCode(String str, String str2) {
        return isValidZipCode(str, matchState(str2, 0));
    }
}
