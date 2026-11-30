package com.google.android.exoplayer2.metadata.icy;

import com.google.android.exoplayer2.metadata.Metadata;
import com.google.android.exoplayer2.metadata.MetadataDecoder;
import com.google.android.exoplayer2.metadata.MetadataInputBuffer;
import com.google.android.exoplayer2.util.Assertions;
import com.google.android.exoplayer2.util.Util;
import com.google.common.base.Ascii;
import java.nio.ByteBuffer;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public final class IcyDecoder implements MetadataDecoder {
    private static final Pattern METADATA_ELEMENT = Pattern.compile("(.+?)='(.*?)';", 32);

    @Override // com.google.android.exoplayer2.metadata.MetadataDecoder
    public final Metadata decode(MetadataInputBuffer metadataInputBuffer) {
        ByteBuffer byteBuffer = (ByteBuffer) Assertions.checkNotNull(metadataInputBuffer.data);
        String strFromUtf8Bytes = Util.fromUtf8Bytes(byteBuffer.array(), 0, byteBuffer.limit());
        Matcher matcher = METADATA_ELEMENT.matcher(strFromUtf8Bytes);
        String str = null;
        String str2 = null;
        for (int iEnd = 0; matcher.find(iEnd); iEnd = matcher.end()) {
            String lowerCase = Ascii.toLowerCase(matcher.group(1));
            String strGroup = matcher.group(2);
            char c = 65535;
            int iHashCode = lowerCase.hashCode();
            if (iHashCode != -315603473) {
                if (iHashCode == 1646559960 && lowerCase.equals("streamtitle")) {
                    c = 0;
                }
            } else if (lowerCase.equals("streamurl")) {
                c = 1;
            }
            if (c == 0) {
                str = strGroup;
            } else if (c == 1) {
                str2 = strGroup;
            }
        }
        return new Metadata(new IcyInfo(strFromUtf8Bytes, str, str2));
    }
}
