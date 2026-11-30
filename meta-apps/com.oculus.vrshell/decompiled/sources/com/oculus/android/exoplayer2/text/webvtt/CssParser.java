package com.oculus.android.exoplayer2.text.webvtt;

import com.oculus.android.exoplayer2.util.ParsableByteArray;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
final class CssParser {
    private static final Pattern VOICE_NAME_PATTERN = Pattern.compile("\\[voice=\"([^\"]*)\"\\]");
    private final ParsableByteArray styleInput = new ParsableByteArray();
    private final StringBuilder stringBuilder = new StringBuilder();

    /* JADX WARN: Removed duplicated region for block: B:7:0x0039  */
    /* JADX WARN: Removed duplicated region for block: B:92:0x01a5  */
    /* JADX WARN: Removed duplicated region for block: B:93:0x01ae  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.oculus.android.exoplayer2.text.webvtt.WebvttCssStyle parseBlock(com.oculus.android.exoplayer2.util.ParsableByteArray r18) {
        /*
            Method dump skipped, instructions count: 530
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.android.exoplayer2.text.webvtt.CssParser.parseBlock(com.oculus.android.exoplayer2.util.ParsableByteArray):com.oculus.android.exoplayer2.text.webvtt.WebvttCssStyle");
    }

    private static void skipWhitespaceAndComments(ParsableByteArray parsableByteArray) {
        while (true) {
            for (boolean z = true; parsableByteArray.bytesLeft() > 0 && z; z = false) {
                if (maybeSkipWhitespace(parsableByteArray) || maybeSkipComment(parsableByteArray)) {
                    break;
                }
            }
            return;
        }
    }

    private static String parseNextToken(ParsableByteArray parsableByteArray, StringBuilder sb) {
        skipWhitespaceAndComments(parsableByteArray);
        if (parsableByteArray.bytesLeft() == 0) {
            return null;
        }
        String identifier = parseIdentifier(parsableByteArray, sb);
        if (!"".equals(identifier)) {
            return identifier;
        }
        StringBuilder sb2 = new StringBuilder();
        sb2.append((char) parsableByteArray.readUnsignedByte());
        return sb2.toString();
    }

    private static String parseIdentifier(ParsableByteArray parsableByteArray, StringBuilder sb) {
        boolean z = false;
        sb.setLength(0);
        int i = parsableByteArray.position;
        int i2 = parsableByteArray.limit;
        while (i < i2 && !z) {
            char c = (char) parsableByteArray.data[i];
            if ((c < 'A' || c > 'Z') && ((c < 'a' || c > 'z') && !((c >= '0' && c <= '9') || c == '#' || c == '-' || c == '.' || c == '_'))) {
                z = true;
            } else {
                i++;
                sb.append(c);
            }
        }
        parsableByteArray.skipBytes(i - parsableByteArray.position);
        return sb.toString();
    }

    private static boolean maybeSkipWhitespace(ParsableByteArray parsableByteArray) {
        char c = (char) parsableByteArray.data[parsableByteArray.position];
        if (c != '\t' && c != '\n' && c != '\f' && c != '\r' && c != ' ') {
            return false;
        }
        parsableByteArray.skipBytes(1);
        return true;
    }

    private static boolean maybeSkipComment(ParsableByteArray parsableByteArray) {
        int i = parsableByteArray.position;
        int i2 = parsableByteArray.limit;
        byte[] bArr = parsableByteArray.data;
        if (i + 2 > i2) {
            return false;
        }
        int i3 = i + 1;
        if (bArr[i] != 47) {
            return false;
        }
        int i4 = i3 + 1;
        if (bArr[i3] != 42) {
            return false;
        }
        while (true) {
            int i5 = i4 + 1;
            if (i5 < i2) {
                if (((char) bArr[i4]) == '*' && ((char) bArr[i5]) == '/') {
                    i4 = i5 + 1;
                    i2 = i4;
                } else {
                    i4 = i5;
                }
            } else {
                parsableByteArray.skipBytes(i2 - parsableByteArray.position);
                return true;
            }
        }
    }
}
