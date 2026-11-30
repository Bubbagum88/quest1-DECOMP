package com.oculus.android.exoplayer2.text.ttml;

import android.text.SpannableStringBuilder;
import android.text.style.AbsoluteSizeSpan;
import android.text.style.AlignmentSpan;
import android.text.style.BackgroundColorSpan;
import android.text.style.ForegroundColorSpan;
import android.text.style.RelativeSizeSpan;
import android.text.style.StrikethroughSpan;
import android.text.style.StyleSpan;
import android.text.style.TypefaceSpan;
import android.text.style.UnderlineSpan;
import com.oculus.android.exoplayer2.util.Assertions;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeSet;

/* loaded from: classes.dex */
final class TtmlNode {
    private List<TtmlNode> children;
    public final long endTimeUs;
    public final boolean isTextNode;
    private final HashMap<String, Integer> nodeEndsByRegion;
    private final HashMap<String, Integer> nodeStartsByRegion;
    public final String regionId;
    public final long startTimeUs;
    public final TtmlStyle style;
    private final String[] styleIds;
    public final String tag;
    public final String text;

    TtmlNode(String str, String str2, long j, long j2, TtmlStyle ttmlStyle, String[] strArr, String str3) {
        this.tag = str;
        this.text = str2;
        this.style = ttmlStyle;
        this.styleIds = strArr;
        this.isTextNode = str2 != null;
        this.startTimeUs = j;
        this.endTimeUs = j2;
        this.regionId = (String) Assertions.checkNotNull(str3);
        this.nodeStartsByRegion = new HashMap<>();
        this.nodeEndsByRegion = new HashMap<>();
    }

    public final void addChild(TtmlNode ttmlNode) {
        if (this.children == null) {
            this.children = new ArrayList();
        }
        this.children.add(ttmlNode);
    }

    private TtmlNode getChild(int i) {
        List<TtmlNode> list = this.children;
        if (list == null) {
            throw new IndexOutOfBoundsException();
        }
        return list.get(i);
    }

    private int getChildCount() {
        List<TtmlNode> list = this.children;
        if (list == null) {
            return 0;
        }
        return list.size();
    }

    public final long[] getEventTimesUs() {
        TreeSet<Long> treeSet = new TreeSet<>();
        int i = 0;
        getEventTimes(treeSet, false);
        long[] jArr = new long[treeSet.size()];
        Iterator<Long> it = treeSet.iterator();
        while (it.hasNext()) {
            jArr[i] = it.next().longValue();
            i++;
        }
        return jArr;
    }

    private void getEventTimes(TreeSet<Long> treeSet, boolean z) {
        boolean zEquals = "p".equals(this.tag);
        if (z || zEquals) {
            long j = this.startTimeUs;
            if (j != -9223372036854775807L) {
                treeSet.add(Long.valueOf(j));
            }
            long j2 = this.endTimeUs;
            if (j2 != -9223372036854775807L) {
                treeSet.add(Long.valueOf(j2));
            }
        }
        if (this.children == null) {
            return;
        }
        for (int i = 0; i < this.children.size(); i++) {
            this.children.get(i).getEventTimes(treeSet, z || zEquals);
        }
    }

    void traverseForText(long j, boolean z, String str, Map<String, SpannableStringBuilder> map) {
        this.nodeStartsByRegion.clear();
        this.nodeEndsByRegion.clear();
        String str2 = this.regionId;
        String str3 = "".equals(str2) ? str : str2;
        if (this.isTextNode && z) {
            getRegionOutput(str3, map).append((CharSequence) this.text);
            return;
        }
        if ("br".equals(this.tag) && z) {
            getRegionOutput(str3, map).append('\n');
            return;
        }
        if ("metadata".equals(this.tag)) {
            return;
        }
        if ((this.startTimeUs == -9223372036854775807L && this.endTimeUs == -9223372036854775807L) || (this.startTimeUs <= j && this.endTimeUs == -9223372036854775807L) || ((this.startTimeUs == -9223372036854775807L && j < this.endTimeUs) || (this.startTimeUs <= j && j < this.endTimeUs))) {
            boolean zEquals = "p".equals(this.tag);
            for (Map.Entry<String, SpannableStringBuilder> entry : map.entrySet()) {
                this.nodeStartsByRegion.put(entry.getKey(), Integer.valueOf(entry.getValue().length()));
            }
            for (int i = 0; i < getChildCount(); i++) {
                getChild(i).traverseForText(j, z || zEquals, str3, map);
            }
            if (zEquals) {
                SpannableStringBuilder regionOutput = getRegionOutput(str3, map);
                int length = regionOutput.length() - 1;
                while (length >= 0 && regionOutput.charAt(length) == ' ') {
                    length--;
                }
                if (length >= 0 && regionOutput.charAt(length) != '\n') {
                    regionOutput.append('\n');
                }
            }
            for (Map.Entry<String, SpannableStringBuilder> entry2 : map.entrySet()) {
                this.nodeEndsByRegion.put(entry2.getKey(), Integer.valueOf(entry2.getValue().length()));
            }
        }
    }

    private static SpannableStringBuilder getRegionOutput(String str, Map<String, SpannableStringBuilder> map) {
        if (!map.containsKey(str)) {
            map.put(str, new SpannableStringBuilder());
        }
        return map.get(str);
    }

    void traverseForStyle(Map<String, TtmlStyle> map, Map<String, SpannableStringBuilder> map2) {
        for (Map.Entry<String, Integer> entry : this.nodeEndsByRegion.entrySet()) {
            String key = entry.getKey();
            int iIntValue = this.nodeStartsByRegion.containsKey(key) ? this.nodeStartsByRegion.get(key).intValue() : 0;
            SpannableStringBuilder spannableStringBuilder = map2.get(key);
            int iIntValue2 = entry.getValue().intValue();
            if (iIntValue != iIntValue2) {
                TtmlStyle ttmlStyleInherit = this.style;
                String[] strArr = this.styleIds;
                if (ttmlStyleInherit == null && strArr == null) {
                    ttmlStyleInherit = null;
                } else if (ttmlStyleInherit == null && strArr.length == 1) {
                    ttmlStyleInherit = map.get(strArr[0]);
                } else if (ttmlStyleInherit == null && strArr.length > 1) {
                    ttmlStyleInherit = new TtmlStyle();
                    for (String str : strArr) {
                        ttmlStyleInherit.inherit(map.get(str), true);
                    }
                } else if (ttmlStyleInherit == null || strArr == null || strArr.length != 1) {
                    if (ttmlStyleInherit != null && strArr != null && strArr.length > 1) {
                        for (String str2 : strArr) {
                            ttmlStyleInherit.inherit(map.get(str2), true);
                        }
                    }
                } else {
                    ttmlStyleInherit = ttmlStyleInherit.inherit(map.get(strArr[0]), true);
                }
                if (ttmlStyleInherit != null) {
                    if (ttmlStyleInherit.getStyle() != -1) {
                        spannableStringBuilder.setSpan(new StyleSpan(ttmlStyleInherit.getStyle()), iIntValue, iIntValue2, 33);
                    }
                    if (ttmlStyleInherit.linethrough == 1) {
                        spannableStringBuilder.setSpan(new StrikethroughSpan(), iIntValue, iIntValue2, 33);
                    }
                    if (ttmlStyleInherit.underline == 1) {
                        spannableStringBuilder.setSpan(new UnderlineSpan(), iIntValue, iIntValue2, 33);
                    }
                    if (ttmlStyleInherit.hasFontColor) {
                        if (ttmlStyleInherit.hasFontColor) {
                            spannableStringBuilder.setSpan(new ForegroundColorSpan(ttmlStyleInherit.fontColor), iIntValue, iIntValue2, 33);
                        } else {
                            throw new IllegalStateException("Font color has not been defined.");
                        }
                    }
                    if (ttmlStyleInherit.hasBackgroundColor) {
                        if (ttmlStyleInherit.hasBackgroundColor) {
                            spannableStringBuilder.setSpan(new BackgroundColorSpan(ttmlStyleInherit.backgroundColor), iIntValue, iIntValue2, 33);
                        } else {
                            throw new IllegalStateException("Background color has not been defined.");
                        }
                    }
                    if (ttmlStyleInherit.fontFamily != null) {
                        spannableStringBuilder.setSpan(new TypefaceSpan(ttmlStyleInherit.fontFamily), iIntValue, iIntValue2, 33);
                    }
                    if (ttmlStyleInherit.textAlign != null) {
                        spannableStringBuilder.setSpan(new AlignmentSpan.Standard(ttmlStyleInherit.textAlign), iIntValue, iIntValue2, 33);
                    }
                    int i = ttmlStyleInherit.fontSizeUnit;
                    if (i == 1) {
                        spannableStringBuilder.setSpan(new AbsoluteSizeSpan((int) ttmlStyleInherit.fontSize, true), iIntValue, iIntValue2, 33);
                    } else if (i == 2) {
                        spannableStringBuilder.setSpan(new RelativeSizeSpan(ttmlStyleInherit.fontSize), iIntValue, iIntValue2, 33);
                    } else if (i == 3) {
                        spannableStringBuilder.setSpan(new RelativeSizeSpan(ttmlStyleInherit.fontSize / 100.0f), iIntValue, iIntValue2, 33);
                    }
                }
            }
            for (int i2 = 0; i2 < getChildCount(); i2++) {
                getChild(i2).traverseForStyle(map, map2);
            }
        }
    }

    static SpannableStringBuilder cleanUpText(SpannableStringBuilder spannableStringBuilder) {
        int i;
        int i2;
        int i3 = 0;
        int length = spannableStringBuilder.length();
        for (int i4 = 0; i4 < length; i4++) {
            if (spannableStringBuilder.charAt(i4) == ' ') {
                int i5 = i4 + 1;
                int i6 = i5;
                while (i6 < spannableStringBuilder.length() && spannableStringBuilder.charAt(i6) == ' ') {
                    i6++;
                }
                int i7 = i6 - i5;
                if (i7 > 0) {
                    spannableStringBuilder.delete(i4, i4 + i7);
                    length -= i7;
                }
            }
        }
        if (length > 0 && spannableStringBuilder.charAt(0) == ' ') {
            spannableStringBuilder.delete(0, 1);
            length--;
        }
        int i8 = 0;
        while (true) {
            i = length - 1;
            if (i8 >= i) {
                break;
            }
            if (spannableStringBuilder.charAt(i8) == '\n') {
                int i9 = i8 + 1;
                if (spannableStringBuilder.charAt(i9) == ' ') {
                    spannableStringBuilder.delete(i9, i8 + 2);
                    length--;
                }
            }
            i8++;
        }
        if (length > 0 && spannableStringBuilder.charAt(i) == ' ') {
            spannableStringBuilder.delete(i, length);
            length--;
        }
        while (true) {
            i2 = length - 1;
            if (i3 >= i2) {
                break;
            }
            if (spannableStringBuilder.charAt(i3) == ' ') {
                int i10 = i3 + 1;
                if (spannableStringBuilder.charAt(i10) == '\n') {
                    spannableStringBuilder.delete(i3, i10);
                    length--;
                }
            }
            i3++;
        }
        if (length > 0 && spannableStringBuilder.charAt(i2) == '\n') {
            spannableStringBuilder.delete(i2, length);
        }
        return spannableStringBuilder;
    }
}
