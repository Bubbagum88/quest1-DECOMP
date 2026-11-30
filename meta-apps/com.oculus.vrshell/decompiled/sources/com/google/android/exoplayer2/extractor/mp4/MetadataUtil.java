package com.google.android.exoplayer2.extractor.mp4;

import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.extractor.GaplessInfoHolder;
import com.google.android.exoplayer2.metadata.Metadata;
import com.google.android.exoplayer2.metadata.id3.ApicFrame;
import com.google.android.exoplayer2.metadata.id3.CommentFrame;
import com.google.android.exoplayer2.metadata.id3.Id3Frame;
import com.google.android.exoplayer2.metadata.id3.InternalFrame;
import com.google.android.exoplayer2.metadata.id3.TextInformationFrame;
import com.google.android.exoplayer2.util.Log;
import com.google.android.exoplayer2.util.ParsableByteArray;
import java.nio.ByteBuffer;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
final class MetadataUtil {
    private static final String[] STANDARD_GENRES = {"Blues", "Classic Rock", "Country", "Dance", "Disco", "Funk", "Grunge", "Hip-Hop", "Jazz", "Metal", "New Age", "Oldies", "Other", "Pop", "R&B", "Rap", "Reggae", "Rock", "Techno", "Industrial", "Alternative", "Ska", "Death Metal", "Pranks", "Soundtrack", "Euro-Techno", "Ambient", "Trip-Hop", "Vocal", "Jazz+Funk", "Fusion", "Trance", "Classical", "Instrumental", "Acid", "House", "Game", "Sound Clip", "Gospel", "Noise", "AlternRock", "Bass", "Soul", "Punk", "Space", "Meditative", "Instrumental Pop", "Instrumental Rock", "Ethnic", "Gothic", "Darkwave", "Techno-Industrial", "Electronic", "Pop-Folk", "Eurodance", "Dream", "Southern Rock", "Comedy", "Cult", "Gangsta", "Top 40", "Christian Rap", "Pop/Funk", "Jungle", "Native American", "Cabaret", "New Wave", "Psychadelic", "Rave", "Showtunes", "Trailer", "Lo-Fi", "Tribal", "Acid Punk", "Acid Jazz", "Polka", "Retro", "Musical", "Rock & Roll", "Hard Rock", "Folk", "Folk-Rock", "National Folk", "Swing", "Fast Fusion", "Bebob", "Latin", "Revival", "Celtic", "Bluegrass", "Avantgarde", "Gothic Rock", "Progressive Rock", "Psychedelic Rock", "Symphonic Rock", "Slow Rock", "Big Band", "Chorus", "Easy Listening", "Acoustic", "Humour", "Speech", "Chanson", "Opera", "Chamber Music", "Sonata", "Symphony", "Booty Bass", "Primus", "Porn Groove", "Satire", "Slow Jam", "Club", "Tango", "Samba", "Folklore", "Ballad", "Power Ballad", "Rhythmic Soul", "Freestyle", "Duet", "Punk Rock", "Drum Solo", "A capella", "Euro-House", "Dance Hall", "Goa", "Drum & Bass", "Club-House", "Hardcore", "Terror", "Indie", "BritPop", "Negerpunk", "Polsk Punk", "Beat", "Christian Gangsta Rap", "Heavy Metal", "Black Metal", "Crossover", "Contemporary Christian", "Christian Rock", "Merengue", "Salsa", "Thrash Metal", "Anime", "Jpop", "Synthpop"};

    public static Format getFormatWithMetadata(int i, Format format, Metadata metadata, Metadata metadata2, GaplessInfoHolder gaplessInfoHolder) {
        if (i == 1) {
            if (gaplessInfoHolder.hasGaplessInfo()) {
                format = format.copyWithGaplessInfo(gaplessInfoHolder.encoderDelay, gaplessInfoHolder.encoderPadding);
            }
            return metadata != null ? format.copyWithMetadata(metadata) : format;
        }
        if (i != 2 || metadata2 == null) {
            return format;
        }
        Format formatCopyWithMetadata = format;
        for (int i2 = 0; i2 < metadata2.entries.length; i2++) {
            Metadata.Entry entry = metadata2.entries[i2];
            if (entry instanceof MdtaMetadataEntry) {
                MdtaMetadataEntry mdtaMetadataEntry = (MdtaMetadataEntry) entry;
                if ("com.android.capture.fps".equals(mdtaMetadataEntry.key) && mdtaMetadataEntry.typeIndicator == 23) {
                    try {
                        formatCopyWithMetadata = formatCopyWithMetadata.copyWithFrameRate(ByteBuffer.wrap(mdtaMetadataEntry.value).asFloatBuffer().get()).copyWithMetadata(new Metadata(mdtaMetadataEntry));
                    } catch (NumberFormatException unused) {
                        Log.w("MetadataUtil", "Ignoring invalid framerate");
                    }
                }
            }
        }
        return formatCopyWithMetadata;
    }

    private static TextInformationFrame parseTextAttribute(int i, String str, ParsableByteArray parsableByteArray) {
        int i2 = parsableByteArray.readInt();
        if (parsableByteArray.readInt() == 1684108385) {
            parsableByteArray.skipBytes(8);
            return new TextInformationFrame(str, null, parsableByteArray.readNullTerminatedString(i2 - 16));
        }
        Log.w("MetadataUtil", "Failed to parse text attribute: " + Atom.getAtomTypeString(i));
        return null;
    }

    private static Id3Frame parseUint8Attribute(int i, String str, ParsableByteArray parsableByteArray, boolean z, boolean z2) {
        int uint8AttributeValue = parseUint8AttributeValue(parsableByteArray);
        if (z2) {
            uint8AttributeValue = Math.min(1, uint8AttributeValue);
        }
        if (uint8AttributeValue >= 0) {
            if (z) {
                return new TextInformationFrame(str, null, Integer.toString(uint8AttributeValue));
            }
            return new CommentFrame("und", str, Integer.toString(uint8AttributeValue));
        }
        Log.w("MetadataUtil", "Failed to parse uint8 attribute: " + Atom.getAtomTypeString(i));
        return null;
    }

    private static TextInformationFrame parseIndexAndCountAttribute(int i, String str, ParsableByteArray parsableByteArray) {
        int i2 = parsableByteArray.readInt();
        if (parsableByteArray.readInt() == 1684108385 && i2 >= 22) {
            parsableByteArray.skipBytes(10);
            int unsignedShort = parsableByteArray.readUnsignedShort();
            if (unsignedShort > 0) {
                StringBuilder sb = new StringBuilder();
                sb.append(unsignedShort);
                String string = sb.toString();
                int unsignedShort2 = parsableByteArray.readUnsignedShort();
                if (unsignedShort2 > 0) {
                    string = string + "/" + unsignedShort2;
                }
                return new TextInformationFrame(str, null, string);
            }
        }
        Log.w("MetadataUtil", "Failed to parse index/count attribute: " + Atom.getAtomTypeString(i));
        return null;
    }

    private static int parseUint8AttributeValue(ParsableByteArray parsableByteArray) {
        parsableByteArray.skipBytes(4);
        if (parsableByteArray.readInt() == 1684108385) {
            parsableByteArray.skipBytes(8);
            return parsableByteArray.readUnsignedByte();
        }
        Log.w("MetadataUtil", "Failed to parse uint8 attribute value");
        return -1;
    }

    public static Metadata.Entry parseIlstElement(ParsableByteArray parsableByteArray) {
        TextInformationFrame textInformationFrame;
        int i = parsableByteArray.position + parsableByteArray.readInt();
        int i2 = parsableByteArray.readInt();
        int i3 = (i2 >> 24) & iWnnEngine.KeyboardType.KEY_TYPE_NONE;
        Id3Frame commentFrame = null;
        try {
            if (i3 == 169 || i3 == 253) {
                int i4 = i2 & 16777215;
                if (i4 == 6516084) {
                    int i5 = parsableByteArray.readInt();
                    if (parsableByteArray.readInt() == 1684108385) {
                        parsableByteArray.skipBytes(8);
                        String nullTerminatedString = parsableByteArray.readNullTerminatedString(i5 - 16);
                        commentFrame = new CommentFrame("und", nullTerminatedString, nullTerminatedString);
                    } else {
                        Log.w("MetadataUtil", "Failed to parse comment attribute: " + Atom.getAtomTypeString(i2));
                    }
                    return commentFrame;
                }
                if (i4 == 7233901 || i4 == 7631467) {
                    return parseTextAttribute(i2, "TIT2", parsableByteArray);
                }
                if (i4 == 6516589 || i4 == 7828084) {
                    return parseTextAttribute(i2, "TCOM", parsableByteArray);
                }
                if (i4 == 6578553) {
                    return parseTextAttribute(i2, "TDRC", parsableByteArray);
                }
                if (i4 == 4280916) {
                    return parseTextAttribute(i2, "TPE1", parsableByteArray);
                }
                if (i4 == 7630703) {
                    return parseTextAttribute(i2, "TSSE", parsableByteArray);
                }
                if (i4 == 6384738) {
                    return parseTextAttribute(i2, "TALB", parsableByteArray);
                }
                if (i4 == 7108978) {
                    return parseTextAttribute(i2, "USLT", parsableByteArray);
                }
                if (i4 == 6776174) {
                    return parseTextAttribute(i2, "TCON", parsableByteArray);
                }
                if (i4 == 6779504) {
                    return parseTextAttribute(i2, "TIT1", parsableByteArray);
                }
            } else {
                if (i2 == 1735291493) {
                    int uint8AttributeValue = parseUint8AttributeValue(parsableByteArray);
                    String str = (uint8AttributeValue <= 0 || uint8AttributeValue > STANDARD_GENRES.length) ? null : STANDARD_GENRES[uint8AttributeValue - 1];
                    if (str != null) {
                        textInformationFrame = new TextInformationFrame("TCON", null, str);
                    } else {
                        Log.w("MetadataUtil", "Failed to parse standard genre code");
                        textInformationFrame = null;
                    }
                    return textInformationFrame;
                }
                if (i2 == 1684632427) {
                    return parseIndexAndCountAttribute(i2, "TPOS", parsableByteArray);
                }
                if (i2 == 1953655662) {
                    return parseIndexAndCountAttribute(i2, "TRCK", parsableByteArray);
                }
                if (i2 == 1953329263) {
                    return parseUint8Attribute(i2, "TBPM", parsableByteArray, true, false);
                }
                if (i2 == 1668311404) {
                    return parseUint8Attribute(i2, "TCMP", parsableByteArray, true, true);
                }
                if (i2 == 1668249202) {
                    int i6 = parsableByteArray.readInt();
                    if (parsableByteArray.readInt() == 1684108385) {
                        int i7 = parsableByteArray.readInt() & 16777215;
                        String str2 = i7 == 13 ? "image/jpeg" : i7 == 14 ? "image/png" : null;
                        if (str2 == null) {
                            Log.w("MetadataUtil", "Unrecognized cover art flags: " + i7);
                        } else {
                            parsableByteArray.skipBytes(4);
                            byte[] bArr = new byte[i6 - 16];
                            parsableByteArray.readBytes(bArr, 0, bArr.length);
                            commentFrame = new ApicFrame(str2, null, 3, bArr);
                        }
                    } else {
                        Log.w("MetadataUtil", "Failed to parse cover art attribute");
                    }
                    return commentFrame;
                }
                if (i2 == 1631670868) {
                    return parseTextAttribute(i2, "TPE2", parsableByteArray);
                }
                if (i2 == 1936682605) {
                    return parseTextAttribute(i2, "TSOT", parsableByteArray);
                }
                if (i2 == 1936679276) {
                    return parseTextAttribute(i2, "TSO2", parsableByteArray);
                }
                if (i2 == 1936679282) {
                    return parseTextAttribute(i2, "TSOA", parsableByteArray);
                }
                if (i2 == 1936679265) {
                    return parseTextAttribute(i2, "TSOP", parsableByteArray);
                }
                if (i2 == 1936679791) {
                    return parseTextAttribute(i2, "TSOC", parsableByteArray);
                }
                if (i2 == 1920233063) {
                    return parseUint8Attribute(i2, "ITUNESADVISORY", parsableByteArray, false, false);
                }
                if (i2 == 1885823344) {
                    return parseUint8Attribute(i2, "ITUNESGAPLESS", parsableByteArray, false, true);
                }
                if (i2 == 1936683886) {
                    return parseTextAttribute(i2, "TVSHOWSORT", parsableByteArray);
                }
                if (i2 == 1953919848) {
                    return parseTextAttribute(i2, "TVSHOW", parsableByteArray);
                }
                if (i2 == 757935405) {
                    return parseInternalAttribute(parsableByteArray, i);
                }
            }
            Log.d("MetadataUtil", "Skipped unknown metadata entry: " + Atom.getAtomTypeString(i2));
            return null;
        } finally {
            parsableByteArray.setPosition(i);
        }
    }

    public static MdtaMetadataEntry parseMdtaMetadataEntryFromIlst(ParsableByteArray parsableByteArray, int i, String str) {
        while (true) {
            int i2 = parsableByteArray.position;
            if (i2 >= i) {
                return null;
            }
            int i3 = parsableByteArray.readInt();
            if (parsableByteArray.readInt() == 1684108385) {
                int i4 = parsableByteArray.readInt();
                int i5 = parsableByteArray.readInt();
                int i6 = i3 - 16;
                byte[] bArr = new byte[i6];
                parsableByteArray.readBytes(bArr, 0, i6);
                return new MdtaMetadataEntry(str, bArr, i5, i4);
            }
            parsableByteArray.setPosition(i2 + i3);
        }
    }

    private static Id3Frame parseInternalAttribute(ParsableByteArray parsableByteArray, int i) {
        String nullTerminatedString = null;
        String nullTerminatedString2 = null;
        int i2 = -1;
        int i3 = -1;
        while (parsableByteArray.position < i) {
            int i4 = parsableByteArray.position;
            int i5 = parsableByteArray.readInt();
            int i6 = parsableByteArray.readInt();
            parsableByteArray.skipBytes(4);
            if (i6 == 1835360622) {
                nullTerminatedString = parsableByteArray.readNullTerminatedString(i5 - 12);
            } else if (i6 == 1851878757) {
                nullTerminatedString2 = parsableByteArray.readNullTerminatedString(i5 - 12);
            } else {
                if (i6 == 1684108385) {
                    i2 = i4;
                    i3 = i5;
                }
                parsableByteArray.skipBytes(i5 - 12);
            }
        }
        if (nullTerminatedString == null || nullTerminatedString2 == null || i2 == -1) {
            return null;
        }
        parsableByteArray.setPosition(i2);
        parsableByteArray.skipBytes(16);
        return new InternalFrame(nullTerminatedString, nullTerminatedString2, parsableByteArray.readNullTerminatedString(i3 - 16));
    }
}
