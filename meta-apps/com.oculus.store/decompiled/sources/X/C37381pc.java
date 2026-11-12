package X;

import java.util.Map;
import java.util.regex.Pattern;

/* renamed from: X.1pc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37381pc {
    public Map A02 = AnonymousClass000.A0w();
    public Map A00 = AnonymousClass000.A0w();
    public Map A01 = AnonymousClass000.A0w();
    public Pattern A03 = Pattern.compile("[/*?\\[\\]]");

    public C37381pc() {
        try {
            A03("http://www.w3.org/XML/1998/namespace", "xml");
            A03("http://www.w3.org/1999/02/22-rdf-syntax-ns#", "rdf");
            A03("http://purl.org/dc/elements/1.1/", "dc");
            A03("http://iptc.org/std/Iptc4xmpCore/1.0/xmlns/", "Iptc4xmpCore");
            A03("http://iptc.org/std/Iptc4xmpExt/2008-02-29/", "Iptc4xmpExt");
            A03("http://ns.adobe.com/DICOM/", "DICOM");
            A03("http://ns.useplus.org/ldf/xmp/1.0/", "plus");
            A03("adobe:ns:meta/", "x");
            A03("http://ns.adobe.com/iX/1.0/", "iX");
            A03("http://ns.adobe.com/xap/1.0/", "xmp");
            A03("http://ns.adobe.com/xap/1.0/rights/", "xmpRights");
            A03("http://ns.adobe.com/xap/1.0/mm/", "xmpMM");
            A03("http://ns.adobe.com/xap/1.0/bj/", "xmpBJ");
            A03("http://ns.adobe.com/xmp/note/", "xmpNote");
            A03("http://ns.adobe.com/pdf/1.3/", "pdf");
            A03("http://ns.adobe.com/pdfx/1.3/", "pdfx");
            A03("http://www.npes.org/pdfx/ns/id/", "pdfxid");
            A03("http://www.aiim.org/pdfa/ns/schema#", "pdfaSchema");
            A03("http://www.aiim.org/pdfa/ns/property#", "pdfaProperty");
            A03("http://www.aiim.org/pdfa/ns/type#", "pdfaType");
            A03("http://www.aiim.org/pdfa/ns/field#", "pdfaField");
            A03("http://www.aiim.org/pdfa/ns/id/", "pdfaid");
            A03("http://www.aiim.org/pdfa/ns/extension/", "pdfaExtension");
            A03("http://ns.adobe.com/photoshop/1.0/", "photoshop");
            A03("http://ns.adobe.com/album/1.0/", "album");
            A03("http://ns.adobe.com/exif/1.0/", "exif");
            A03("http://cipa.jp/exif/1.0/", "exifEX");
            A03("http://ns.adobe.com/exif/1.0/aux/", "aux");
            A03("http://ns.adobe.com/tiff/1.0/", "tiff");
            A03("http://ns.adobe.com/png/1.0/", "png");
            A03("http://ns.adobe.com/jpeg/1.0/", "jpeg");
            A03("http://ns.adobe.com/jp2k/1.0/", "jp2k");
            A03("http://ns.adobe.com/camera-raw-settings/1.0/", "crs");
            A03("http://ns.adobe.com/StockPhoto/1.0/", "bmsp");
            A03("http://ns.adobe.com/creatorAtom/1.0/", "creatorAtom");
            A03("http://ns.adobe.com/asf/1.0/", "asf");
            A03("http://ns.adobe.com/xmp/wav/1.0/", "wav");
            A03("http://ns.adobe.com/bwf/bext/1.0/", "bext");
            A03("http://ns.adobe.com/riff/info/", "riffinfo");
            A03("http://ns.adobe.com/xmp/1.0/Script/", "xmpScript");
            A03("http://ns.adobe.com/TransformXMP/", "txmp");
            A03("http://ns.adobe.com/swf/1.0/", "swf");
            A03("http://ns.adobe.com/ccv/1.0/", "ccv");
            A03("http://ns.adobe.com/xmp/1.0/DynamicMedia/", "xmpDM");
            A03("http://ns.adobe.com/xmp/transient/1.0/", "xmpx");
            A03("http://ns.adobe.com/xap/1.0/t/", "xmpT");
            A03("http://ns.adobe.com/xap/1.0/t/pg/", "xmpTPg");
            A03("http://ns.adobe.com/xap/1.0/g/", "xmpG");
            A03("http://ns.adobe.com/xap/1.0/g/img/", "xmpGImg");
            A03("http://ns.adobe.com/xap/1.0/sType/Font#", "stFnt");
            A03("http://ns.adobe.com/xap/1.0/sType/Dimensions#", "stDim");
            A03("http://ns.adobe.com/xap/1.0/sType/ResourceEvent#", "stEvt");
            A03("http://ns.adobe.com/xap/1.0/sType/ResourceRef#", "stRef");
            A03("http://ns.adobe.com/xap/1.0/sType/Version#", "stVer");
            A03("http://ns.adobe.com/xap/1.0/sType/Job#", "stJob");
            A03("http://ns.adobe.com/xap/1.0/sType/ManifestItem#", "stMfs");
            A03("http://ns.adobe.com/xmp/Identifier/qual/1.0/", "xmpidq");
            C37561pw c37561pw = new C37561pw();
            c37561pw.A00 = 1536 | c37561pw.A00;
            C37561pw c37561pw2 = new C37561pw();
            c37561pw2.A00 = 7680 | c37561pw2.A00;
            A00(c37561pw, "http://ns.adobe.com/xap/1.0/", "Author", "http://purl.org/dc/elements/1.1/", "creator");
            A00(null, "http://ns.adobe.com/xap/1.0/", "Authors", "http://purl.org/dc/elements/1.1/", "creator");
            A00(null, "http://ns.adobe.com/xap/1.0/", "Description", "http://purl.org/dc/elements/1.1/", "description");
            A00(null, "http://ns.adobe.com/xap/1.0/", "Format", "http://purl.org/dc/elements/1.1/", "format");
            A00(null, "http://ns.adobe.com/xap/1.0/", "Keywords", "http://purl.org/dc/elements/1.1/", "subject");
            A00(null, "http://ns.adobe.com/xap/1.0/", "Locale", "http://purl.org/dc/elements/1.1/", "language");
            A00(null, "http://ns.adobe.com/xap/1.0/", "Title", "http://purl.org/dc/elements/1.1/", "title");
            A00(null, "http://ns.adobe.com/xap/1.0/rights/", "Copyright", "http://purl.org/dc/elements/1.1/", "rights");
            A00(c37561pw, "http://ns.adobe.com/pdf/1.3/", "Author", "http://purl.org/dc/elements/1.1/", "creator");
            A00(null, "http://ns.adobe.com/pdf/1.3/", "BaseURL", "http://ns.adobe.com/xap/1.0/", "BaseURL");
            A00(null, "http://ns.adobe.com/pdf/1.3/", "CreationDate", "http://ns.adobe.com/xap/1.0/", "CreateDate");
            A00(null, "http://ns.adobe.com/pdf/1.3/", "Creator", "http://ns.adobe.com/xap/1.0/", "CreatorTool");
            A00(null, "http://ns.adobe.com/pdf/1.3/", "ModDate", "http://ns.adobe.com/xap/1.0/", "ModifyDate");
            A00(c37561pw2, "http://ns.adobe.com/pdf/1.3/", "Subject", "http://purl.org/dc/elements/1.1/", "description");
            A00(c37561pw2, "http://ns.adobe.com/pdf/1.3/", "Title", "http://purl.org/dc/elements/1.1/", "title");
            A00(c37561pw, "http://ns.adobe.com/photoshop/1.0/", "Author", "http://purl.org/dc/elements/1.1/", "creator");
            A00(c37561pw2, "http://ns.adobe.com/photoshop/1.0/", "Caption", "http://purl.org/dc/elements/1.1/", "description");
            A00(c37561pw2, "http://ns.adobe.com/photoshop/1.0/", "Copyright", "http://purl.org/dc/elements/1.1/", "rights");
            A00(null, "http://ns.adobe.com/photoshop/1.0/", "Keywords", "http://purl.org/dc/elements/1.1/", "subject");
            A00(null, "http://ns.adobe.com/photoshop/1.0/", "Marked", "http://ns.adobe.com/xap/1.0/rights/", "Marked");
            A00(c37561pw2, "http://ns.adobe.com/photoshop/1.0/", "Title", "http://purl.org/dc/elements/1.1/", "title");
            A00(null, "http://ns.adobe.com/photoshop/1.0/", "WebStatement", "http://ns.adobe.com/xap/1.0/rights/", "WebStatement");
            A00(c37561pw, "http://ns.adobe.com/tiff/1.0/", "Artist", "http://purl.org/dc/elements/1.1/", "creator");
            A00(null, "http://ns.adobe.com/tiff/1.0/", "Copyright", "http://purl.org/dc/elements/1.1/", "rights");
            A00(null, "http://ns.adobe.com/tiff/1.0/", "DateTime", "http://ns.adobe.com/xap/1.0/", "ModifyDate");
            A00(null, "http://ns.adobe.com/exif/1.0/", "DateTimeDigitized", "http://ns.adobe.com/xap/1.0/", "CreateDate");
            A00(null, "http://ns.adobe.com/tiff/1.0/", "ImageDescription", "http://purl.org/dc/elements/1.1/", "description");
            A00(null, "http://ns.adobe.com/tiff/1.0/", "Software", "http://ns.adobe.com/xap/1.0/", "CreatorTool");
            A00(c37561pw, "http://ns.adobe.com/png/1.0/", "Author", "http://purl.org/dc/elements/1.1/", "creator");
            A00(c37561pw2, "http://ns.adobe.com/png/1.0/", "Copyright", "http://purl.org/dc/elements/1.1/", "rights");
            A00(null, "http://ns.adobe.com/png/1.0/", "CreationTime", "http://ns.adobe.com/xap/1.0/", "CreateDate");
            A00(c37561pw2, "http://ns.adobe.com/png/1.0/", "Description", "http://purl.org/dc/elements/1.1/", "description");
            A00(null, "http://ns.adobe.com/png/1.0/", "ModificationTime", "http://ns.adobe.com/xap/1.0/", "ModifyDate");
            A00(null, "http://ns.adobe.com/png/1.0/", "Software", "http://ns.adobe.com/xap/1.0/", "CreatorTool");
            A00(c37561pw2, "http://ns.adobe.com/png/1.0/", "Title", "http://purl.org/dc/elements/1.1/", "title");
        } catch (C37551pu unused) {
            throw AnonymousClass000.A0d("The XMPSchemaRegistry cannot be initialized!");
        }
    }

    private final synchronized void A00(C37561pw c37561pw, String str, String str2, String str3, String str4) throws C37551pu {
        C37561pw c37561pw2;
        AbstractC37131p5.A01(str);
        AbstractC37131p5.A00(str2);
        AbstractC37131p5.A01(str3);
        AbstractC37131p5.A00(str4);
        if (c37561pw != null) {
            C37511pq c37511pq = new C37511pq(c37561pw.A00);
            int i = ((AbstractC37521pr) c37511pq).A00;
            if ((4096 & i) != 0) {
                int i2 = 2048 | i;
                ((AbstractC37521pr) c37511pq).A00 = i2;
                i = i2;
            } else {
                if ((2048 & i) == 0) {
                    if ((1024 & i) != 0) {
                    }
                    c37511pq.A01(i);
                    int i3 = ((AbstractC37521pr) c37511pq).A00;
                    c37561pw2 = new C37561pw();
                    c37561pw2.A00 = 0;
                    AbstractC37521pr.A00(c37561pw2, i3);
                    AbstractC37521pr.A00(c37561pw2, i3);
                    c37561pw2.A00 = i3;
                }
                int i4 = 512 | i;
                ((AbstractC37521pr) c37511pq).A00 = i4;
                i = i4;
                c37511pq.A01(i);
                int i32 = ((AbstractC37521pr) c37511pq).A00;
                c37561pw2 = new C37561pw();
                c37561pw2.A00 = 0;
                AbstractC37521pr.A00(c37561pw2, i32);
                AbstractC37521pr.A00(c37561pw2, i32);
                c37561pw2.A00 = i32;
            }
            int i5 = 1024 | i;
            ((AbstractC37521pr) c37511pq).A00 = i5;
            i = i5;
            int i42 = 512 | i;
            ((AbstractC37521pr) c37511pq).A00 = i42;
            i = i42;
            c37511pq.A01(i);
            int i322 = ((AbstractC37521pr) c37511pq).A00;
            c37561pw2 = new C37561pw();
            c37561pw2.A00 = 0;
            AbstractC37521pr.A00(c37561pw2, i322);
            AbstractC37521pr.A00(c37561pw2, i322);
            c37561pw2.A00 = i322;
        } else {
            c37561pw2 = new C37561pw();
        }
        Pattern pattern = this.A03;
        if (pattern.matcher(str2).find() || pattern.matcher(str4).find()) {
            throw C37551pu.A01("Alias and actual property names must be simple", 102);
        }
        String strA02 = A02(str);
        String strA022 = A02(str3);
        if (strA02 == null) {
            throw C37551pu.A01("Alias namespace is not registered", 101);
        }
        if (strA022 == null) {
            throw C37551pu.A01("Actual namespace is not registered", 101);
        }
        String strA0G = AbstractC10410d4.A0G(strA02, str2);
        Map map = this.A01;
        if (map.containsKey(strA0G)) {
            throw C37551pu.A01("Alias is already existing", 4);
        }
        if (map.containsKey(AbstractC10410d4.A0G(strA022, str4))) {
            throw C37551pu.A01("Actual property is already an alias, use the base property", 4);
        }
        map.put(strA0G, new C37411pf(this, c37561pw2, str3, strA022, str4));
    }

    public final synchronized C37411pf A01(String str) {
        return (C37411pf) this.A01.get(str);
    }

    public final synchronized String A02(String str) {
        return AnonymousClass001.A0g(str, this.A02);
    }

    public final synchronized String A03(String str, String str2) throws C37551pu {
        int length;
        AbstractC37131p5.A01(str);
        if (str2 == null || (length = str2.length()) == 0) {
            throw C37551pu.A01("Empty prefix", 4);
        }
        int i = 1;
        if (str2.charAt(length - 1) != ':') {
            str2 = AbstractC10410d4.A0B(str2, ':');
        }
        int length2 = str2.length() - 1;
        if (!AbstractC37391pd.A03(str2.substring(0, length2))) {
            throw C37551pu.A01("The prefix is a bad XML name", 201);
        }
        Map map = this.A02;
        String strA0g = AnonymousClass001.A0g(str, map);
        Map map2 = this.A00;
        String strA0g2 = AnonymousClass001.A0g(str2, map2);
        if (strA0g != null) {
            return strA0g;
        }
        if (strA0g2 != null) {
            String strA0i = str2;
            while (map2.containsKey(strA0i)) {
                StringBuilder sbA0l = AnonymousClass000.A0l();
                sbA0l.append(str2.substring(0, length2));
                sbA0l.append("_");
                sbA0l.append(i);
                strA0i = AnonymousClass000.A0i("_:", sbA0l);
                i++;
            }
            str2 = strA0i;
        }
        map2.put(str2, str);
        map.put(str, str2);
        return str2;
    }
}
