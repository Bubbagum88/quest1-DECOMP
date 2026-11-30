package com.oculus.android.exoplayer2.text.dvb;

import com.oculus.android.exoplayer2.text.SimpleSubtitleDecoder;
import com.oculus.android.exoplayer2.text.Subtitle;
import com.oculus.android.exoplayer2.text.SubtitleDecoderException;
import com.oculus.android.exoplayer2.text.dvb.DvbParser;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import java.util.List;

/* loaded from: classes.dex */
public final class DvbDecoder extends SimpleSubtitleDecoder {
    private final DvbParser parser;

    public DvbDecoder(List<byte[]> list) {
        super("DvbDecoder");
        ParsableByteArray parsableByteArray = new ParsableByteArray(list.get(0));
        this.parser = new DvbParser(parsableByteArray.readUnsignedShort(), parsableByteArray.readUnsignedShort());
    }

    @Override // com.oculus.android.exoplayer2.text.SimpleSubtitleDecoder
    public final /* bridge */ /* synthetic */ Subtitle decode(byte[] bArr, int i, boolean z) throws SubtitleDecoderException {
        if (z) {
            DvbParser.SubtitleService subtitleService = this.parser.subtitleService;
            subtitleService.regions.clear();
            subtitleService.cluts.clear();
            subtitleService.objects.clear();
            subtitleService.ancillaryCluts.clear();
            subtitleService.ancillaryObjects.clear();
            subtitleService.displayDefinition = null;
            subtitleService.pageComposition = null;
        }
        return new DvbSubtitle(this.parser.decode(bArr, i));
    }
}
