package com.oculus.video.extractor.mkv;

import com.oculus.android.exoplayer2.ParserException;
import com.oculus.android.exoplayer2.extractor.ExtractorInput;
import com.oculus.android.exoplayer2.extractor.mkv.DefaultEbmlReader;
import com.oculus.android.exoplayer2.extractor.mkv.EbmlReaderOutput;
import java.io.IOException;

/* loaded from: classes.dex */
final class OculusEbmlReader extends DefaultEbmlReader {
    OculusEbmlReader() {
    }

    @Override // com.oculus.android.exoplayer2.extractor.mkv.DefaultEbmlReader, com.oculus.android.exoplayer2.extractor.mkv.EbmlReader
    public final boolean read(ExtractorInput extractorInput) throws InterruptedException, IOException {
        String str;
        try {
            return super.read(extractorInput);
        } catch (ParserException e) {
            if (this.output.getElementType(this.elementId) != 6) {
                throw e;
            }
            if (this.elementContentSize > 2147483647L) {
                throw new ParserException("String element size: " + this.elementContentSize);
            }
            EbmlReaderOutput ebmlReaderOutput = this.output;
            int i = this.elementId;
            int i2 = (int) this.elementContentSize;
            if (i2 == 0) {
                str = "";
            } else {
                byte[] bArr = new byte[i2];
                extractorInput.readFully(bArr, 0, i2);
                str = new String(bArr, "UTF-8");
            }
            ebmlReaderOutput.stringElement(i, str);
            this.elementState = 0;
            return true;
        }
    }
}
