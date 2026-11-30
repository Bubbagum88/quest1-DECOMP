package com.oculus.android.exoplayer2.extractor.mp4;

import android.util.Log;
import com.oculus.android.exoplayer2.metadata.Metadata;
import com.oculus.android.exoplayer2.metadata.id3.ApicFrame;
import com.oculus.android.exoplayer2.metadata.id3.CommentFrame;
import com.oculus.android.exoplayer2.metadata.id3.Id3Frame;
import com.oculus.android.exoplayer2.metadata.id3.TextInformationFrame;
import com.oculus.android.exoplayer2.util.ParsableByteArray;
import com.oculus.android.exoplayer2.util.Util;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

/* loaded from: classes.dex */
final class MetadataUtil {
    private static final int SHORT_TYPE_NAME_1 = Util.getIntegerCodeForString("nam");
    private static final int SHORT_TYPE_NAME_2 = Util.getIntegerCodeForString("trk");
    private static final int SHORT_TYPE_COMMENT = Util.getIntegerCodeForString("cmt");
    private static final int SHORT_TYPE_YEAR = Util.getIntegerCodeForString("day");
    private static final int SHORT_TYPE_ARTIST = Util.getIntegerCodeForString("ART");
    private static final int SHORT_TYPE_ENCODER = Util.getIntegerCodeForString("too");
    private static final int SHORT_TYPE_ALBUM = Util.getIntegerCodeForString("alb");
    private static final int SHORT_TYPE_COMPOSER_1 = Util.getIntegerCodeForString("com");
    private static final int SHORT_TYPE_COMPOSER_2 = Util.getIntegerCodeForString("wrt");
    private static final int SHORT_TYPE_LYRICS = Util.getIntegerCodeForString("lyr");
    private static final int SHORT_TYPE_GENRE = Util.getIntegerCodeForString("gen");
    private static final int TYPE_COVER_ART = Util.getIntegerCodeForString("covr");
    private static final int TYPE_GENRE = Util.getIntegerCodeForString("gnre");
    private static final int TYPE_GROUPING = Util.getIntegerCodeForString("grp");
    private static final int TYPE_DISK_NUMBER = Util.getIntegerCodeForString("disk");
    private static final int TYPE_TRACK_NUMBER = Util.getIntegerCodeForString("trkn");
    private static final int TYPE_TEMPO = Util.getIntegerCodeForString("tmpo");
    private static final int TYPE_COMPILATION = Util.getIntegerCodeForString("cpil");
    private static final int TYPE_ALBUM_ARTIST = Util.getIntegerCodeForString("aART");
    private static final int TYPE_SORT_TRACK_NAME = Util.getIntegerCodeForString("sonm");
    private static final int TYPE_SORT_ALBUM = Util.getIntegerCodeForString("soal");
    private static final int TYPE_SORT_ARTIST = Util.getIntegerCodeForString("soar");
    private static final int TYPE_SORT_ALBUM_ARTIST = Util.getIntegerCodeForString("soaa");
    private static final int TYPE_SORT_COMPOSER = Util.getIntegerCodeForString("soco");
    private static final int TYPE_RATING = Util.getIntegerCodeForString("rtng");
    private static final int TYPE_GAPLESS_ALBUM = Util.getIntegerCodeForString("pgap");
    private static final int TYPE_TV_SORT_SHOW = Util.getIntegerCodeForString("sosn");
    private static final int TYPE_TV_SHOW = Util.getIntegerCodeForString("tvsh");
    private static final int TYPE_INTERNAL = Util.getIntegerCodeForString("----");
    private static final String[] STANDARD_GENRES = {"Blues", "Classic Rock", "Country", "Dance", "Disco", "Funk", "Grunge", "Hip-Hop", "Jazz", "Metal", "New Age", "Oldies", "Other", "Pop", "R&B", "Rap", "Reggae", "Rock", "Techno", "Industrial", "Alternative", "Ska", "Death Metal", "Pranks", "Soundtrack", "Euro-Techno", "Ambient", "Trip-Hop", "Vocal", "Jazz+Funk", "Fusion", "Trance", "Classical", "Instrumental", "Acid", "House", "Game", "Sound Clip", "Gospel", "Noise", "AlternRock", "Bass", "Soul", "Punk", "Space", "Meditative", "Instrumental Pop", "Instrumental Rock", "Ethnic", "Gothic", "Darkwave", "Techno-Industrial", "Electronic", "Pop-Folk", "Eurodance", "Dream", "Southern Rock", "Comedy", "Cult", "Gangsta", "Top 40", "Christian Rap", "Pop/Funk", "Jungle", "Native American", "Cabaret", "New Wave", "Psychadelic", "Rave", "Showtunes", "Trailer", "Lo-Fi", "Tribal", "Acid Punk", "Acid Jazz", "Polka", "Retro", "Musical", "Rock & Roll", "Hard Rock", "Folk", "Folk-Rock", "National Folk", "Swing", "Fast Fusion", "Bebob", "Latin", "Revival", "Celtic", "Bluegrass", "Avantgarde", "Gothic Rock", "Progressive Rock", "Psychedelic Rock", "Symphonic Rock", "Slow Rock", "Big Band", "Chorus", "Easy Listening", "Acoustic", "Humour", "Speech", "Chanson", "Opera", "Chamber Music", "Sonata", "Symphony", "Booty Bass", "Primus", "Porn Groove", "Satire", "Slow Jam", "Club", "Tango", "Samba", "Folklore", "Ballad", "Power Ballad", "Rhythmic Soul", "Freestyle", "Duet", "Punk Rock", "Drum Solo", "A capella", "Euro-House", "Dance Hall", "Goa", "Drum & Bass", "Club-House", "Hardcore", "Terror", "Indie", "BritPop", "Negerpunk", "Polsk Punk", "Beat", "Christian Gangsta Rap", "Heavy Metal", "Black Metal", "Crossover", "Contemporary Christian", "Christian Rock", "Merengue", "Salsa", "Thrash Metal", "Anime", "Jpop", "Synthpop"};

    private static TextInformationFrame parseTextAttribute(int i, String str, ParsableByteArray parsableByteArray) {
        int i2 = parsableByteArray.readInt();
        if (parsableByteArray.readInt() == Atom.TYPE_data) {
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
        if (parsableByteArray.readInt() == Atom.TYPE_data && i2 >= 22) {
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
        if (parsableByteArray.readInt() == Atom.TYPE_data) {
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
            if (i3 == 169 || i3 == 65533) {
                int i4 = i2 & 16777215;
                if (i4 == SHORT_TYPE_COMMENT) {
                    int i5 = parsableByteArray.readInt();
                    if (parsableByteArray.readInt() == Atom.TYPE_data) {
                        parsableByteArray.skipBytes(8);
                        String nullTerminatedString = parsableByteArray.readNullTerminatedString(i5 - 16);
                        commentFrame = new CommentFrame("und", nullTerminatedString, nullTerminatedString);
                    } else {
                        Log.w("MetadataUtil", "Failed to parse comment attribute: " + Atom.getAtomTypeString(i2));
                    }
                    return commentFrame;
                }
                if (i4 != SHORT_TYPE_NAME_1 && i4 != SHORT_TYPE_NAME_2) {
                    if (i4 != SHORT_TYPE_COMPOSER_1 && i4 != SHORT_TYPE_COMPOSER_2) {
                        if (i4 == SHORT_TYPE_YEAR) {
                            return parseTextAttribute(i2, "TDRC", parsableByteArray);
                        }
                        if (i4 == SHORT_TYPE_ARTIST) {
                            return parseTextAttribute(i2, "TPE1", parsableByteArray);
                        }
                        if (i4 == SHORT_TYPE_ENCODER) {
                            return parseTextAttribute(i2, "TSSE", parsableByteArray);
                        }
                        if (i4 == SHORT_TYPE_ALBUM) {
                            return parseTextAttribute(i2, "TALB", parsableByteArray);
                        }
                        if (i4 == SHORT_TYPE_LYRICS) {
                            return parseTextAttribute(i2, "USLT", parsableByteArray);
                        }
                        if (i4 == SHORT_TYPE_GENRE) {
                            return parseTextAttribute(i2, "TCON", parsableByteArray);
                        }
                        if (i4 == TYPE_GROUPING) {
                            return parseTextAttribute(i2, "TIT1", parsableByteArray);
                        }
                    }
                    return parseTextAttribute(i2, "TCOM", parsableByteArray);
                }
                return parseTextAttribute(i2, "TIT2", parsableByteArray);
            }
            if (i2 == TYPE_GENRE) {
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
            if (i2 == TYPE_DISK_NUMBER) {
                return parseIndexAndCountAttribute(i2, "TPOS", parsableByteArray);
            }
            if (i2 == TYPE_TRACK_NUMBER) {
                return parseIndexAndCountAttribute(i2, "TRCK", parsableByteArray);
            }
            if (i2 == TYPE_TEMPO) {
                return parseUint8Attribute(i2, "TBPM", parsableByteArray, true, false);
            }
            if (i2 == TYPE_COMPILATION) {
                return parseUint8Attribute(i2, "TCMP", parsableByteArray, true, true);
            }
            if (i2 == TYPE_COVER_ART) {
                int i6 = parsableByteArray.readInt();
                if (parsableByteArray.readInt() == Atom.TYPE_data) {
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
            if (i2 == TYPE_ALBUM_ARTIST) {
                return parseTextAttribute(i2, "TPE2", parsableByteArray);
            }
            if (i2 == TYPE_SORT_TRACK_NAME) {
                return parseTextAttribute(i2, "TSOT", parsableByteArray);
            }
            if (i2 == TYPE_SORT_ALBUM) {
                return parseTextAttribute(i2, "TSO2", parsableByteArray);
            }
            if (i2 == TYPE_SORT_ARTIST) {
                return parseTextAttribute(i2, "TSOA", parsableByteArray);
            }
            if (i2 == TYPE_SORT_ALBUM_ARTIST) {
                return parseTextAttribute(i2, "TSOP", parsableByteArray);
            }
            if (i2 == TYPE_SORT_COMPOSER) {
                return parseTextAttribute(i2, "TSOC", parsableByteArray);
            }
            if (i2 == TYPE_RATING) {
                return parseUint8Attribute(i2, "ITUNESADVISORY", parsableByteArray, false, false);
            }
            if (i2 == TYPE_GAPLESS_ALBUM) {
                return parseUint8Attribute(i2, "ITUNESGAPLESS", parsableByteArray, false, true);
            }
            if (i2 == TYPE_TV_SORT_SHOW) {
                return parseTextAttribute(i2, "TVSHOWSORT", parsableByteArray);
            }
            if (i2 == TYPE_TV_SHOW) {
                return parseTextAttribute(i2, "TVSHOW", parsableByteArray);
            }
            if (i2 == TYPE_INTERNAL) {
                return parseInternalAttribute(parsableByteArray, i);
            }
            Log.d("MetadataUtil", "Skipped unknown metadata entry: " + Atom.getAtomTypeString(i2));
            return null;
        } finally {
            parsableByteArray.setPosition(i);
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
            if (i6 == Atom.TYPE_mean) {
                nullTerminatedString = parsableByteArray.readNullTerminatedString(i5 - 12);
            } else if (i6 == Atom.TYPE_name) {
                nullTerminatedString2 = parsableByteArray.readNullTerminatedString(i5 - 12);
            } else {
                if (i6 == Atom.TYPE_data) {
                    i2 = i4;
                    i3 = i5;
                }
                parsableByteArray.skipBytes(i5 - 12);
            }
        }
        if (!"com.apple.iTunes".equals(nullTerminatedString) || !"iTunSMPB".equals(nullTerminatedString2) || i2 == -1) {
            return null;
        }
        parsableByteArray.setPosition(i2);
        parsableByteArray.skipBytes(16);
        return new CommentFrame("und", nullTerminatedString2, parsableByteArray.readNullTerminatedString(i3 - 16));
    }
}
