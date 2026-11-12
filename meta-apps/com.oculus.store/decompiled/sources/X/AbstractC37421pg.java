package X;

import java.io.ByteArrayInputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.UnsupportedEncodingException;
import java.util.Iterator;
import java.util.List;
import javax.xml.parsers.DocumentBuilder;
import javax.xml.parsers.DocumentBuilderFactory;
import javax.xml.parsers.ParserConfigurationException;
import org.w3c.dom.Attr;
import org.w3c.dom.DOMException;
import org.w3c.dom.Document;
import org.w3c.dom.Node;
import org.xml.sax.InputSource;
import org.xml.sax.SAXException;

/* renamed from: X.1pg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC37421pg {
    public static DocumentBuilderFactory A00;
    public static final Object A01 = AnonymousClass000.A0b();

    static {
        DocumentBuilderFactory documentBuilderFactoryNewInstance = DocumentBuilderFactory.newInstance();
        documentBuilderFactoryNewInstance.setNamespaceAware(true);
        documentBuilderFactoryNewInstance.setIgnoringComments(true);
        documentBuilderFactoryNewInstance.setExpandEntityReferences(false);
        try {
            documentBuilderFactoryNewInstance.setFeature("http://apache.org/xml/features/disallow-doctype-decl", true);
            documentBuilderFactoryNewInstance.setFeature("http://xml.org/sax/features/external-general-entities", false);
            documentBuilderFactoryNewInstance.setFeature("http://xerces.apache.org/xerces2-j/features.html#disallow-doctype-decl", false);
            documentBuilderFactoryNewInstance.setFeature("http://xml.org/sax/features/external-parameter-entities", false);
            documentBuilderFactoryNewInstance.setFeature("http://xerces.apache.org/xerces2-j/features.html#external-parameter-entities", false);
            documentBuilderFactoryNewInstance.setFeature("http://apache.org/xml/features/nonvalidating/load-external-dtd", false);
            documentBuilderFactoryNewInstance.setXIncludeAware(false);
            documentBuilderFactoryNewInstance.setExpandEntityReferences(false);
        } catch (Throwable unused) {
        }
        A00 = documentBuilderFactoryNewInstance;
    }

    public static int A00(Node node) {
        String localName = node.getLocalName();
        String namespaceURI = node.getNamespaceURI();
        if (namespaceURI == null && (("about".equals(localName) || "ID".equals(localName)) && (node instanceof Attr) && "http://www.w3.org/1999/02/22-rdf-syntax-ns#".equals(((Attr) node).getOwnerElement().getNamespaceURI()))) {
            namespaceURI = "http://www.w3.org/1999/02/22-rdf-syntax-ns#";
        }
        if (!"http://www.w3.org/1999/02/22-rdf-syntax-ns#".equals(namespaceURI)) {
            return 0;
        }
        if ("li".equals(localName)) {
            return 9;
        }
        if ("parseType".equals(localName)) {
            return 4;
        }
        if ("Description".equals(localName)) {
            return 8;
        }
        if ("about".equals(localName)) {
            return 3;
        }
        if ("resource".equals(localName)) {
            return 5;
        }
        if ("RDF".equals(localName)) {
            return 1;
        }
        if ("ID".equals(localName)) {
            return 2;
        }
        if ("nodeID".equals(localName)) {
            return 6;
        }
        if ("datatype".equals(localName)) {
            return 7;
        }
        if ("aboutEach".equals(localName)) {
            return 10;
        }
        if ("aboutEachPrefix".equals(localName)) {
            return 11;
        }
        return !"bagID".equals(localName) ? 0 : 12;
    }

    /* JADX WARN: Removed duplicated region for block: B:118:0x021d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C37481pm A01(java.lang.String r14) throws X.C37551pu {
        /*
            Method dump skipped, instructions count: 631
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC37421pg.A01(java.lang.String):X.1pm");
    }

    /* JADX WARN: Removed duplicated region for block: B:279:0x0470 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:285:0x045f A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C37451pj A02(java.lang.Object r19) {
        /*
            Method dump skipped, instructions count: 1332
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC37421pg.A02(java.lang.Object):X.1pj");
    }

    /* JADX WARN: Removed duplicated region for block: B:28:0x0077  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static X.C37441pi A03(X.C37451pj r10, X.C37441pi r11, java.lang.String r12, org.w3c.dom.Node r13, boolean r14) throws X.C37551pu {
        /*
            X.1pc r9 = X.AbstractC37571px.A00
            java.lang.String r8 = r13.getNamespaceURI()
            r3 = 202(0xca, float:2.83E-43)
            if (r8 == 0) goto Lc7
            java.lang.String r0 = "http://purl.org/dc/1.1/"
            boolean r0 = r0.equals(r8)
            if (r0 == 0) goto L14
            java.lang.String r8 = "http://purl.org/dc/elements/1.1/"
        L14:
            java.lang.String r1 = r9.A02(r8)
            java.lang.String r2 = "_dflt"
            if (r1 != 0) goto L2a
            java.lang.String r0 = r13.getPrefix()
            if (r0 == 0) goto L7b
            java.lang.String r0 = r13.getPrefix()
        L26:
            java.lang.String r1 = r9.A03(r8, r0)
        L2a:
            java.lang.String r0 = r13.getLocalName()
            java.lang.String r7 = X.AbstractC10410d4.A0G(r1, r0)
            X.1pq r6 = new X.1pq
            r6.<init>()
            r5 = 0
            r4 = 1
            if (r14 == 0) goto L4e
            X.1pi r1 = r10.A00
            X.1pi r11 = X.AbstractC37431ph.A02(r1, r8, r2, r4)
            r11.A09 = r5
            X.1pf r0 = r9.A01(r7)
            if (r0 == 0) goto L4e
            r1.A07 = r4
            r11.A07 = r4
            r5 = 1
        L4e:
            java.lang.String r0 = "rdf:li"
            boolean r8 = r0.equals(r7)
            java.lang.String r0 = "rdf:_"
            boolean r0 = r7.startsWith(r0)
            if (r0 == 0) goto L7d
            r2 = 5
            r8 = 1
        L5e:
            int r0 = r7.length()
            if (r2 >= r0) goto L7d
            if (r8 == 0) goto L77
            char r1 = r7.charAt(r2)
            r0 = 48
            if (r1 < r0) goto L77
            char r1 = r7.charAt(r2)
            r0 = 57
            r8 = 1
            if (r1 <= r0) goto L78
        L77:
            r8 = 0
        L78:
            int r2 = r2 + 1
            goto L5e
        L7b:
            r0 = r2
            goto L26
        L7d:
            java.lang.String r0 = "rdf:value"
            boolean r0 = r0.equals(r7)
            X.1pi r2 = new X.1pi
            r2.<init>(r6, r7, r12)
            r2.A06 = r5
            if (r0 != 0) goto L9c
            r11.A0D(r2)
        L8f:
            int r0 = X.C37441pi.A00(r11)
            if (r0 == 0) goto Lb6
            if (r8 == 0) goto Laf
            java.lang.String r0 = "[]"
            r2.A02 = r0
            return r2
        L9c:
            r11.A0E(r2)
            if (r14 != 0) goto Lc0
            X.1pq r0 = r11.A0A()
            r1 = 256(0x100, float:3.59E-43)
            int r0 = r0.A00
            r1 = r1 & r0
            if (r1 == 0) goto Lc0
            r11.A08 = r4
            goto L8f
        Laf:
            java.lang.String r0 = "Arrays cannot have arbitrary child names"
            X.1pu r0 = X.C37551pu.A01(r0, r3)
            throw r0
        Lb6:
            if (r8 != 0) goto Lb9
            return r2
        Lb9:
            java.lang.String r0 = "Misplaced rdf:li element"
            X.1pu r0 = X.C37551pu.A01(r0, r3)
            throw r0
        Lc0:
            java.lang.String r0 = "Misplaced rdf:value element"
            X.1pu r0 = X.C37551pu.A01(r0, r3)
            throw r0
        Lc7:
            java.lang.String r0 = "XML namespace required for all elements and attributes"
            X.1pu r0 = X.C37551pu.A01(r0, r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC37421pg.A03(X.1pj, X.1pi, java.lang.String, org.w3c.dom.Node, boolean):X.1pi");
    }

    public static Document A04(C30781do c30781do, C37531ps c37531ps) throws C37551pu {
        try {
            InputSource inputSource = new InputSource(new ByteArrayInputStream(c30781do.A02, 0, c30781do.A00));
            try {
                if (AnonymousClass002.A1I(((AbstractC37521pr) c37531ps).A00 & 64)) {
                    try {
                        A00.setFeature("http://apache.org/xml/features/disallow-doctype-decl", true);
                    } catch (Throwable unused) {
                    }
                }
                return A05(inputSource);
            } catch (C37551pu e) {
                if ("DOCTYPE is disallowed".equals(e.getCause().getMessage())) {
                    throw C37551pu.A01(e.getCause().getMessage(), 201);
                }
                int i = e.errorCode;
                if (i != 201 && i != 204) {
                    throw e;
                }
                if (AnonymousClass002.A1I(((AbstractC37521pr) c37531ps).A00 & 16) && "UTF-8".equals(c30781do.A01())) {
                    byte[] bArr = new byte[8];
                    int i2 = (c30781do.A00 * 4) / 3;
                    C30781do c30781do2 = new C30781do();
                    c30781do2.A01 = null;
                    c30781do2.A02 = new byte[i2];
                    c30781do2.A00 = 0;
                    int i3 = 0;
                    char c = 0;
                    int i4 = 0;
                    int i5 = 0;
                    while (true) {
                        int i6 = c30781do.A00;
                        if (i3 >= i6) {
                            if (c == 11) {
                                for (int i7 = 0; i7 < i5; i7++) {
                                    c30781do2.A02(A0C(bArr[i7]));
                                }
                            }
                            c30781do = c30781do2;
                        } else {
                            if (i3 >= i6) {
                                throw new IndexOutOfBoundsException("The index exceeds the valid buffer area");
                            }
                            int i8 = c30781do.A02[i3] & 255;
                            if (c == 11) {
                                if (i4 <= 0 || (i8 & 192) != 128) {
                                    c30781do2.A02(A0C(bArr[0]));
                                    i3 -= i5;
                                } else {
                                    int i9 = i5 + 1;
                                    bArr[i5] = (byte) i8;
                                    i4--;
                                    if (i4 == 0) {
                                        C30781do.A00(c30781do2, c30781do2.A00 + i9);
                                        System.arraycopy(bArr, 0, c30781do2.A02, c30781do2.A00, i9);
                                        c30781do2.A00 += i9;
                                    } else {
                                        i5 = i9;
                                    }
                                }
                                c = 0;
                                i5 = 0;
                            } else if (i8 < 127) {
                                byte b = (byte) i8;
                                C30781do.A00(c30781do2, c30781do2.A00 + 1);
                                byte[] bArr2 = c30781do2.A02;
                                int i10 = c30781do2.A00;
                                c30781do2.A00 = i10 + 1;
                                bArr2[i10] = b;
                            } else if (i8 >= 192) {
                                int i11 = i8;
                                i4 = -1;
                                while ((i11 & 128) == 128) {
                                    i4++;
                                    i11 <<= 1;
                                    if (i4 >= 8) {
                                        break;
                                    }
                                }
                                bArr[i5] = (byte) i8;
                                i5++;
                                c = 11;
                            } else {
                                c30781do2.A02(A0C((byte) i8));
                            }
                            i3++;
                        }
                    }
                }
                if (!AnonymousClass002.A1I(((AbstractC37521pr) c37531ps).A00 & 8)) {
                    return A05(new InputSource(new ByteArrayInputStream(c30781do.A02, 0, c30781do.A00)));
                }
                C37541pt c37541pt = new C37541pt(new InputStreamReader(new ByteArrayInputStream(c30781do.A02, 0, c30781do.A00), c30781do.A01()), 8);
                c37541pt.A02 = 0;
                c37541pt.A00 = 0;
                c37541pt.A01 = 0;
                return A05(new InputSource(c37541pt));
            }
        } catch (UnsupportedEncodingException e2) {
            C37551pu c37551pu = new C37551pu("Unsupported Encoding", e2);
            c37551pu.errorCode = 9;
            throw c37551pu;
        }
    }

    public static Document A05(InputSource inputSource) throws ParserConfigurationException, C37551pu {
        try {
            DocumentBuilder documentBuilderNewDocumentBuilder = A00.newDocumentBuilder();
            documentBuilderNewDocumentBuilder.setErrorHandler(null);
            return documentBuilderNewDocumentBuilder.parse(inputSource);
        } catch (IOException e) {
            C37551pu c37551pu = new C37551pu("Error reading the XML-file", e);
            c37551pu.errorCode = 204;
            throw c37551pu;
        } catch (ParserConfigurationException e2) {
            C37551pu c37551pu2 = new C37551pu("XML Parser not correctly configured", e2);
            c37551pu2.errorCode = 0;
            throw c37551pu2;
        } catch (SAXException e3) {
            C37551pu c37551pu3 = new C37551pu("XML parsing failure", e3);
            c37551pu3.errorCode = 201;
            throw c37551pu3;
        }
    }

    public static void A06(C37451pj c37451pj, C37441pi c37441pi, C37531ps c37531ps, Node node, boolean z) throws DOMException, C37551pu {
        int iA00 = A00(node);
        if (iA00 != 8 && iA00 != 0) {
            throw C37551pu.A01("Node element must be rdf:Description or typed node", 202);
        }
        if (z && iA00 == 0) {
            throw C37551pu.A00("Top level typed node not allowed");
        }
        char c = 0;
        for (int i = 0; i < node.getAttributes().getLength(); i++) {
            Node nodeItem = node.getAttributes().item(i);
            if (!"xmlns".equals(nodeItem.getPrefix()) && (nodeItem.getPrefix() != null || !A0A("xmlns", nodeItem))) {
                int iA002 = A00(nodeItem);
                if (iA002 == 0) {
                    A03(c37451pj, c37441pi, nodeItem.getNodeValue(), nodeItem, z);
                } else {
                    if (iA002 != 6 && iA002 != 2 && iA002 != 3) {
                        throw C37551pu.A01("Invalid nodeElement attribute", 202);
                    }
                    if (c > 0) {
                        throw C37551pu.A01("Mutally exclusive about, ID, nodeID attributes", 202);
                    }
                    c = 1;
                    if (z && iA002 == 3) {
                        String str = c37441pi.A02;
                        if (str == null || str.length() <= 0) {
                            c37441pi.A02 = nodeItem.getNodeValue();
                        } else if (!str.equals(nodeItem.getNodeValue())) {
                            throw C37551pu.A00("Mismatched top level rdf:about values");
                        }
                    }
                }
            }
        }
        A07(c37451pj, c37441pi, c37531ps, node, z);
    }

    /* JADX WARN: Removed duplicated region for block: B:136:0x0276  */
    /* JADX WARN: Removed duplicated region for block: B:143:0x029b  */
    /* JADX WARN: Removed duplicated region for block: B:159:0x02ef  */
    /* JADX WARN: Removed duplicated region for block: B:180:0x0357  */
    /* JADX WARN: Removed duplicated region for block: B:217:0x0409  */
    /* JADX WARN: Removed duplicated region for block: B:257:0x04b1  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x005e  */
    /* JADX WARN: Removed duplicated region for block: B:334:0x0532 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x008c  */
    /* JADX WARN: Removed duplicated region for block: B:86:0x0179  */
    /* JADX WARN: Removed duplicated region for block: B:91:0x0198  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x019f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A07(X.C37451pj r22, X.C37441pi r23, X.C37531ps r24, org.w3c.dom.Node r25, boolean r26) throws org.w3c.dom.DOMException, X.C37551pu {
        /*
            Method dump skipped, instructions count: 1430
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC37421pg.A07(X.1pj, X.1pi, X.1ps, org.w3c.dom.Node, boolean):void");
    }

    public static void A08(C37441pi c37441pi) throws C37551pu {
        int i = 1;
        C37441pi c37441piA09 = c37441pi.A09(1);
        if ((C37441pi.A01(c37441piA09) & 64) != 0) {
            if ((C37441pi.A01(c37441pi) & 64) != 0) {
                throw C37551pu.A00("Redundant xml:lang for rdf:value element");
            }
            C37441pi c37441pi2 = (C37441pi) C37441pi.A04(c37441piA09).get(0);
            c37441piA09.A0H(c37441pi2);
            c37441pi.A0F(c37441pi2);
        }
        while (true) {
            List list = c37441piA09.A05;
            if (i > (list != null ? list.size() : 0)) {
                break;
            }
            c37441pi.A0F((C37441pi) C37441pi.A04(c37441piA09).get(i - 1));
            i++;
        }
        for (int i2 = 2; i2 <= c37441pi.A08(); i2++) {
            c37441pi.A0F(c37441pi.A09(i2));
        }
        c37441pi.A08 = false;
        C37511pq c37511pqA0A = c37441pi.A0A();
        ((AbstractC37521pr) c37511pqA0A).A00 = (-257) & ((AbstractC37521pr) c37511pqA0A).A00;
        C37511pq c37511pqA0A2 = c37441pi.A0A();
        int i3 = ((AbstractC37521pr) c37441piA09.A0A()).A00 | ((AbstractC37521pr) c37511pqA0A2).A00;
        AbstractC37521pr.A00(c37511pqA0A2, i3);
        ((AbstractC37521pr) c37511pqA0A2).A00 = i3;
        c37441pi.A03 = c37441piA09.A03;
        c37441pi.A04 = null;
        Iterator itA0B = c37441piA09.A0B();
        while (itA0B.hasNext()) {
            c37441pi.A0D(AnonymousClass000.A0P(itA0B));
        }
    }

    public static void A09(C37441pi c37441pi, String str, String str2) throws C37551pu {
        if ("xml:lang".equals(str)) {
            str2 = AbstractC37391pd.A00(str2);
        }
        c37441pi.A0F(new C37441pi(null, str, str2));
    }

    public static boolean A0A(String str, Node node) {
        return str.equals(node.getNodeName());
    }

    public static boolean A0B(Node node) throws DOMException {
        if (node.getNodeType() != 3) {
            return false;
        }
        String nodeValue = node.getNodeValue();
        for (int i = 0; i < nodeValue.length(); i++) {
            if (!Character.isWhitespace(nodeValue.charAt(i))) {
                return false;
            }
        }
        return true;
    }

    public static byte[] A0C(byte b) {
        int i = b & 255;
        if (i >= 128) {
            try {
                return (i == 129 || i == 141 || i == 143 || i == 144 || i == 157) ? new byte[]{32} : new String(new byte[]{b}, "cp1252").getBytes("UTF-8");
            } catch (UnsupportedEncodingException unused) {
            }
        }
        return new byte[]{b};
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0030  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object[] A0D(org.w3c.dom.Node r7, java.lang.Object[] r8, boolean r9) {
        /*
            org.w3c.dom.NodeList r4 = r7.getChildNodes()
            r3 = 0
            r2 = 0
        L6:
            int r0 = r4.getLength()
            if (r2 >= r0) goto L83
            org.w3c.dom.Node r1 = r4.item(r2)
            short r0 = r1.getNodeType()
            r7 = 7
            if (r7 != r0) goto L30
            r6 = r1
            org.w3c.dom.ProcessingInstruction r6 = (org.w3c.dom.ProcessingInstruction) r6
            java.lang.String r5 = r6.getTarget()
            java.lang.String r0 = "xpacket"
            boolean r0 = r0.equals(r5)
            if (r0 == 0) goto L30
            r1 = 2
            java.lang.String r0 = r6.getData()
            r8[r1] = r0
        L2d:
            int r2 = r2 + 1
            goto L6
        L30:
            r5 = 3
            short r0 = r1.getNodeType()
            if (r5 == r0) goto L2d
            short r0 = r1.getNodeType()
            if (r7 == r0) goto L2d
            java.lang.String r5 = r1.getNamespaceURI()
            java.lang.String r6 = r1.getLocalName()
            java.lang.String r0 = "xmpmeta"
            boolean r0 = r0.equals(r6)
            if (r0 != 0) goto L55
            java.lang.String r0 = "xapmeta"
            boolean r0 = r0.equals(r6)
            if (r0 == 0) goto L62
        L55:
            java.lang.String r0 = "adobe:ns:meta/"
            boolean r0 = r0.equals(r5)
            if (r0 == 0) goto L62
            java.lang.Object[] r0 = A0D(r1, r8, r3)
            return r0
        L62:
            if (r9 != 0) goto L7c
            java.lang.String r0 = "RDF"
            boolean r0 = r0.equals(r6)
            if (r0 == 0) goto L7c
            java.lang.String r0 = "http://www.w3.org/1999/02/22-rdf-syntax-ns#"
            boolean r0 = r0.equals(r5)
            if (r0 == 0) goto L7c
            r8[r3] = r1
            java.lang.Object r1 = X.AbstractC37421pg.A01
            r0 = 1
            r8[r0] = r1
            return r8
        L7c:
            java.lang.Object[] r0 = A0D(r1, r8, r9)
            if (r0 == 0) goto L2d
            return r0
        L83:
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC37421pg.A0D(org.w3c.dom.Node, java.lang.Object[], boolean):java.lang.Object[]");
    }
}
