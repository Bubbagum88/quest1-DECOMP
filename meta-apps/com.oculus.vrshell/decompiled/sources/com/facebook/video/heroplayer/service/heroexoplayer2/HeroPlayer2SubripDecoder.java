package com.facebook.video.heroplayer.service.heroexoplayer2;

import android.text.TextUtils;
import com.facebook.secure.html.SecureHtml;
import com.facebook.video.heroplayer.common.Util;
import com.google.android.exoplayer2.text.Cue;
import com.google.android.exoplayer2.text.SimpleSubtitleDecoder;
import com.google.android.exoplayer2.text.Subtitle;
import com.google.android.exoplayer2.text.SubtitleDecoderException;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.LongArray;
import com.google.android.exoplayer2.util.ParsableByteArray;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public class HeroPlayer2SubripDecoder extends SimpleSubtitleDecoder {
    private static final Pattern SUBRIP_TIMING_LINE = Pattern.compile("\\s*((?:(\\d+):)?(\\d+):(\\d+),(\\d+))\\s*-->\\s*((?:(\\d+):)?(\\d+):(\\d+),(\\d+))?\\s*");
    private static final String TAG = "HeroPlayer2SubripDecoder";
    private final StringBuilder textBuilder;

    @Override // com.google.android.exoplayer2.text.SimpleSubtitleDecoder
    public final /* bridge */ /* synthetic */ Subtitle decode(byte[] bArr, int i, boolean z) throws SubtitleDecoderException {
        return decode$442419db(bArr, i);
    }

    public HeroPlayer2SubripDecoder() {
        super(TAG);
        this.textBuilder = new StringBuilder();
    }

    private HeroPlayer2SubripSubtitle decode$442419db(byte[] bArr, int i) throws NumberFormatException {
        int i2;
        ArrayList arrayList = new ArrayList();
        LongArray longArray = new LongArray();
        ParsableByteArray parsableByteArray = new ParsableByteArray(bArr, i);
        while (true) {
            String line = parsableByteArray.readLine();
            if (line == null) {
                break;
            }
            if (line.length() != 0) {
                try {
                    Integer.parseInt(line);
                    String line2 = parsableByteArray.readLine();
                    if (line2 == null) {
                        Util.logWarn(TAG, "Unexpected end", new Object[0]);
                        break;
                    }
                    Matcher matcher = SUBRIP_TIMING_LINE.matcher(line2);
                    if (matcher.matches()) {
                        boolean z = true;
                        longArray.add(parseTimecode(matcher, 1));
                        if (TextUtils.isEmpty(matcher.group(6))) {
                            z = false;
                        } else {
                            longArray.add(parseTimecode(matcher, 6));
                        }
                        this.textBuilder.setLength(0);
                        while (true) {
                            String line3 = parsableByteArray.readLine();
                            if (TextUtils.isEmpty(line3)) {
                                break;
                            }
                            if (this.textBuilder.length() > 0) {
                                this.textBuilder.append("<br>");
                            }
                            this.textBuilder.append(line3.trim());
                        }
                        arrayList.add(new Cue(SecureHtml.fromStaticStringHtml_BE_CAREFUL(this.textBuilder.toString())));
                        if (z) {
                            arrayList.add(null);
                        }
                    } else {
                        Util.logWarn(TAG, "Skipping invalid timing: " + line2, new Object[0]);
                    }
                } catch (NumberFormatException unused) {
                    Util.logWarn(TAG, "Skipping invalid index: " + line, new Object[0]);
                }
            }
        }
        Cue[] cueArr = new Cue[arrayList.size()];
        arrayList.toArray(cueArr);
        long[] array = longArray.toArray();
        ArrayList arrayList2 = new ArrayList();
        for (int i3 = 0; i3 < cueArr.length; i3++) {
            arrayList2.add(new CaptionHolder(cueArr[i3], array[i3]));
        }
        Collections.sort(arrayList2);
        for (i2 = 0; i2 < cueArr.length; i2++) {
            CaptionHolder captionHolder = (CaptionHolder) arrayList2.get(i2);
            cueArr[i2] = captionHolder.cue;
            array[i2] = captionHolder.time;
        }
        return new HeroPlayer2SubripSubtitle(cueArr, array);
    }

    private static long parseTimecode(Matcher matcher, int i) {
        return ((Long.parseLong(matcher.group(i + 1)) * 60 * 60 * 1000) + (Long.parseLong(matcher.group(i + 2)) * 60 * 1000) + (Long.parseLong(matcher.group(i + 3)) * 1000) + Long.parseLong(matcher.group(i + 4))) * 1000;
    }

    static class HeroPlayer2SubripSubtitle implements Subtitle {
        private final long[] cueTimesUs;
        private final Cue[] cues;

        public HeroPlayer2SubripSubtitle(Cue[] cueArr, long[] jArr) {
            this.cues = cueArr;
            this.cueTimesUs = jArr;
        }

        @Override // com.google.android.exoplayer2.text.Subtitle
        public final int getNextEventTimeIndex(long j) {
            int iBinarySearchCeil = com.google.android.exoplayer2.util.Util.binarySearchCeil(this.cueTimesUs, j, false, false);
            if (iBinarySearchCeil < this.cueTimesUs.length) {
                return iBinarySearchCeil;
            }
            return -1;
        }

        @Override // com.google.android.exoplayer2.text.Subtitle
        public final int getEventTimeCount() {
            return this.cueTimesUs.length;
        }

        @Override // com.google.android.exoplayer2.text.Subtitle
        public final long getEventTime(int i) {
            Assertions.checkArgument(i >= 0);
            Assertions.checkArgument(i < this.cueTimesUs.length);
            return this.cueTimesUs[i];
        }

        @Override // com.google.android.exoplayer2.text.Subtitle
        public final List<Cue> getCues(long j) {
            int iBinarySearchFloor = com.google.android.exoplayer2.util.Util.binarySearchFloor(this.cueTimesUs, j, true, false);
            if (iBinarySearchFloor != -1) {
                Cue[] cueArr = this.cues;
                if (cueArr[iBinarySearchFloor] != null) {
                    return Collections.singletonList(cueArr[iBinarySearchFloor]);
                }
            }
            return Collections.emptyList();
        }
    }

    static class CaptionHolder implements Comparable {
        final Cue cue;
        final long time;

        public CaptionHolder(Cue cue, long j) {
            this.cue = cue;
            this.time = j;
        }

        @Override // java.lang.Comparable
        public final int compareTo(Object obj) {
            CaptionHolder captionHolder = (CaptionHolder) obj;
            long j = this.time - captionHolder.time;
            int i = j < 0 ? -1 : j > 0 ? 1 : 0;
            if (i != 0) {
                return i;
            }
            if (this.cue == null) {
                return -1;
            }
            return captionHolder.cue == null ? 1 : 0;
        }
    }
}
