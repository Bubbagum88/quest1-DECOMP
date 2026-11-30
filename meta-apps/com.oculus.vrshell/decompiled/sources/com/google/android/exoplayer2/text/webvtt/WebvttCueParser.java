package com.google.android.exoplayer2.text.webvtt;

import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class WebvttCueParser {
    public static final Pattern CUE_HEADER_PATTERN = Pattern.compile("^(\\S+)\\s+-->\\s+(\\S+)(.*)?$");
    static final Pattern CUE_SETTING_PATTERN = Pattern.compile("(\\S+?):(\\S+)");

    /* JADX WARN: Removed duplicated region for block: B:127:0x01d2  */
    /* JADX WARN: Removed duplicated region for block: B:129:0x01d5  */
    /* JADX WARN: Removed duplicated region for block: B:138:0x0202  */
    /* JADX WARN: Removed duplicated region for block: B:140:0x0207  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00ec  */
    /* JADX WARN: Removed duplicated region for block: B:66:0x00ef A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:75:0x00fe  */
    /* JADX WARN: Removed duplicated region for block: B:77:0x0101  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static void parseCueText(java.lang.String r16, java.lang.String r17, com.google.android.exoplayer2.text.webvtt.WebvttCue.Builder r18, java.util.List<com.google.android.exoplayer2.text.webvtt.WebvttCssStyle> r19) {
        /*
            Method dump skipped, instructions count: 565
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.text.webvtt.WebvttCueParser.parseCueText(java.lang.String, java.lang.String, com.google.android.exoplayer2.text.webvtt.WebvttCue$Builder, java.util.List):void");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0034  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static int parsePositionAnchor(java.lang.String r5) {
        /*
            int r0 = r5.hashCode()
            r1 = 0
            r2 = 3
            r3 = 2
            r4 = 1
            switch(r0) {
                case -1364013995: goto L2a;
                case -1074341483: goto L20;
                case 100571: goto L16;
                case 109757538: goto Lc;
                default: goto Lb;
            }
        Lb:
            goto L34
        Lc:
            java.lang.String r0 = "start"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L34
            r0 = 0
            goto L35
        L16:
            java.lang.String r0 = "end"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L34
            r0 = 3
            goto L35
        L20:
            java.lang.String r0 = "middle"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L34
            r0 = 2
            goto L35
        L2a:
            java.lang.String r0 = "center"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L34
            r0 = 1
            goto L35
        L34:
            r0 = -1
        L35:
            if (r0 == 0) goto L55
            if (r0 == r4) goto L54
            if (r0 == r3) goto L54
            if (r0 == r2) goto L53
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            java.lang.String r1 = "Invalid anchor value: "
            r0.<init>(r1)
            r0.append(r5)
            java.lang.String r5 = r0.toString()
            java.lang.String r0 = "WebvttCueParser"
            com.google.android.exoplayer2.util.Log.w(r0, r5)
            r5 = -2147483648(0xffffffff80000000, float:-0.0)
            return r5
        L53:
            return r3
        L54:
            return r4
        L55:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.text.webvtt.WebvttCueParser.parsePositionAnchor(java.lang.String):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:38:0x0073  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void applySpansForTag(java.lang.String r10, com.google.android.exoplayer2.text.webvtt.WebvttCueParser.StartTag r11, android.text.SpannableStringBuilder r12, java.util.List<com.google.android.exoplayer2.text.webvtt.WebvttCssStyle> r13, java.util.List<com.google.android.exoplayer2.text.webvtt.WebvttCueParser.StyleMatch> r14) {
        /*
            Method dump skipped, instructions count: 372
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.text.webvtt.WebvttCueParser.applySpansForTag(java.lang.String, com.google.android.exoplayer2.text.webvtt.WebvttCueParser$StartTag, android.text.SpannableStringBuilder, java.util.List, java.util.List):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x006c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void getApplicableStyles(java.util.List<com.google.android.exoplayer2.text.webvtt.WebvttCssStyle> r10, java.lang.String r11, com.google.android.exoplayer2.text.webvtt.WebvttCueParser.StartTag r12, java.util.List<com.google.android.exoplayer2.text.webvtt.WebvttCueParser.StyleMatch> r13) {
        /*
            int r0 = r10.size()
            r1 = 0
            r2 = 0
        L6:
            if (r2 >= r0) goto L7a
            java.lang.Object r3 = r10.get(r2)
            com.google.android.exoplayer2.text.webvtt.WebvttCssStyle r3 = (com.google.android.exoplayer2.text.webvtt.WebvttCssStyle) r3
            java.lang.String r4 = r12.name
            java.lang.String[] r5 = r12.classes
            java.lang.String r6 = r12.voice
            java.lang.String r7 = r3.targetId
            boolean r7 = r7.isEmpty()
            if (r7 == 0) goto L3c
            java.lang.String r7 = r3.targetTag
            boolean r7 = r7.isEmpty()
            if (r7 == 0) goto L3c
            java.util.List<java.lang.String> r7 = r3.targetClasses
            boolean r7 = r7.isEmpty()
            if (r7 == 0) goto L3c
            java.lang.String r7 = r3.targetVoice
            boolean r7 = r7.isEmpty()
            if (r7 == 0) goto L3c
            boolean r4 = android.text.TextUtils.isEmpty(r4)
            if (r4 == 0) goto L6c
            r4 = 1
            goto L6d
        L3c:
            java.lang.String r7 = r3.targetId
            r8 = 1073741824(0x40000000, float:2.0)
            int r7 = com.google.android.exoplayer2.text.webvtt.WebvttCssStyle.updateScoreForMatch(r1, r7, r11, r8)
            java.lang.String r8 = r3.targetTag
            r9 = 2
            int r4 = com.google.android.exoplayer2.text.webvtt.WebvttCssStyle.updateScoreForMatch(r7, r8, r4, r9)
            java.lang.String r7 = r3.targetVoice
            r8 = 4
            int r4 = com.google.android.exoplayer2.text.webvtt.WebvttCssStyle.updateScoreForMatch(r4, r7, r6, r8)
            r6 = -1
            if (r4 == r6) goto L6c
            java.util.List r5 = java.util.Arrays.asList(r5)
            java.util.List<java.lang.String> r6 = r3.targetClasses
            boolean r5 = r5.containsAll(r6)
            if (r5 != 0) goto L62
            goto L6c
        L62:
            java.util.List<java.lang.String> r5 = r3.targetClasses
            int r5 = r5.size()
            int r5 = r5 * 4
            int r4 = r4 + r5
            goto L6d
        L6c:
            r4 = 0
        L6d:
            if (r4 <= 0) goto L77
            com.google.android.exoplayer2.text.webvtt.WebvttCueParser$StyleMatch r5 = new com.google.android.exoplayer2.text.webvtt.WebvttCueParser$StyleMatch
            r5.<init>(r4, r3)
            r13.add(r5)
        L77:
            int r2 = r2 + 1
            goto L6
        L7a:
            java.util.Collections.sort(r13)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.exoplayer2.text.webvtt.WebvttCueParser.getApplicableStyles(java.util.List, java.lang.String, com.google.android.exoplayer2.text.webvtt.WebvttCueParser$StartTag, java.util.List):void");
    }

    static final class StyleMatch implements Comparable<StyleMatch> {
        public final int score;
        public final WebvttCssStyle style;

        @Override // java.lang.Comparable
        public final /* bridge */ /* synthetic */ int compareTo(StyleMatch styleMatch) {
            return this.score - styleMatch.score;
        }

        public StyleMatch(int i, WebvttCssStyle webvttCssStyle) {
            this.score = i;
            this.style = webvttCssStyle;
        }
    }

    static final class StartTag {
        static final String[] NO_CLASSES = new String[0];
        public final String[] classes;
        public final String name;
        public final int position;
        public final String voice;

        StartTag(String str, int i, String str2, String[] strArr) {
            this.position = i;
            this.name = str;
            this.voice = str2;
            this.classes = strArr;
        }
    }
}
